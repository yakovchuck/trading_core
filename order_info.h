#pragma once

#include <string>

namespace Trading { namespace Core {
	enum class OrderType
	{
		kSell,
		kBuy
	};

	struct OrderInfo
	{
		Core::OrderType type;
		unsigned int order_id;
		std::string security_id;
		unsigned int count;
		unsigned int price;
	};
}}