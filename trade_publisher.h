#pragma once

#include "i_trade_publisher.h"

namespace Trading { namespace Backend {
	class TradePublisher final : public Core::ITradePublisher
	{
	public:
		void PublishTrade(const Core::ITrade& trade) override;
	};
}}