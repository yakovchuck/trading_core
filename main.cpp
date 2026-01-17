#include <iostream>
#include <memory>
#include <unordered_map>
#include <stdexcept>
#include <thread>

#include "trading_core.h"

#include "order_receiver.h"
#include "trade_publisher.h"
#include "order_info.h"

int main(int argc, char* argv[])
{
	using namespace Trading::Backend;
	using namespace Trading::Core;

	std::unordered_map<std::string, unsigned int> last_session_close_prices = {
		{"SBER", 50},
		{"GAZP", 50},
		{"LKOH", 50},
		{"VTBR", 50},
		{"ROSN", 50}
	};

	TradingCore trading_core(std::make_unique<TradePublisher>());

	OrderReceiver order_receiver;

	trading_core.HandleOrder(order_receiver.GetNextOrder());
	trading_core.HandleOrder(order_receiver.GetNextOrder());

	trading_core.StartSession(std::move(last_session_close_prices));

	while (order_receiver.HasNextOrder()) {
		auto order_info = order_receiver.GetNextOrder();
		std::cout << "Новая заявка: " << (order_info.GetType() == OrderType::kSell ? "продажа, " : "покупка, ")
									  << "id = " << order_info.GetOrderId() << ", "
									  << "колличество = " << order_info.GetCount() << ", "
									  << "цена за ед = " << order_info.GetPrice() << " коп., "
									  << "инструмент = " << order_info.GetSecurityId() << std::endl;
		try {
			trading_core.HandleOrder(order_info);
		} catch (const std::exception& exc) {
			std::cerr << "Ошибка: " << exc.what() << std::endl;
		}
		std::this_thread::sleep_for(std::chrono::milliseconds(50));
	}

	trading_core.FinishSession();

	trading_core.HandleOrder(order_receiver.GetNextOrder());
	trading_core.HandleOrder(order_receiver.GetNextOrder());

	return 0;
}