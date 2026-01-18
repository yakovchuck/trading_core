#pragma once

#include <memory>
#include <unordered_map>

#include "i_trade_publisher.h"

namespace Trading { namespace Core {
	struct OrderInfo;

	class TradingCore
	{
	public:
		TradingCore(std::unique_ptr<ITradePublisher> trade_publisher);

		void StartSession(std::unordered_map<std::string, unsigned int> last_session_close_prices);
		void FinishSession();

		bool HandleOrder(OrderInfo order_info);

	private:
		std::unique_ptr<ITradePublisher> trade_publisher_;
	};
}}