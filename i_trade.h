#pragma once

#include <string>

namespace Trading { namespace Core {
	class ITrade 
	{
	public:
		virtual ~ITrade() = default;

		virtual unsigned int GetSellerOrderId() const = 0;
		virtual unsigned int GetBuyerOrderId() const = 0;

		virtual unsigned int GetTradeCount() const = 0;
		virtual unsigned int GetTradePrice() const = 0;
		
		virtual const std::string& GetSecurityId() const = 0;
	};
}}