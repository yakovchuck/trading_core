#pragma once

#include <string>

namespace Trading { namespace Core {
	enum class OrderType
	{
		kSell,
		kBuy
	};

	class IOrderInfo
	{
	public:
		virtual ~IOrderInfo() = default;

		virtual unsigned int GetOrderId() const = 0;

		virtual const std::string& GetSecurityId() const = 0;
		
		virtual unsigned int GetCount() const = 0;
		virtual unsigned int GetPrice() const = 0;

		virtual OrderType GetType() const = 0;
	};
}}