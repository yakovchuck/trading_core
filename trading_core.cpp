#include "trading_core.h"

namespace Trading { namespace Core {
	TradingCore::TradingCore(std::unique_ptr<ITradePublisher> trade_publisher)
		: trade_publisher_(std::move(trade_publisher))
	{

	}

	void TradingCore::StartSession(std::unordered_map<std::string, unsigned int> last_session_close_price)
	{

	}

	void TradingCore::FinishSession()
	{

	}

	bool TradingCore::HandleOrder(const IOrderInfo& order_info)
	{
		bool res = true;

		return res;
	}
}}