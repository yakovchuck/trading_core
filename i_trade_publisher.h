#pragma once

namespace Trading { namespace Core {
	class ITrade;

	class ITradePublisher
	{
	public:
		virtual ~ITradePublisher() = default;

		virtual void PublishTrade(const ITrade& trade) = 0;
	};
}}