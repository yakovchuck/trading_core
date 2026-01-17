#pragma once

#include <string_view>
#include <string>

#include "i_order_info.h"

namespace Trading { namespace Backend {
	class OrderInfo final : public Core::IOrderInfo
	{
	public:
		OrderInfo(Core::OrderType type, unsigned int order_id, std::string_view security_id, unsigned int count, unsigned int price);

		unsigned int GetOrderId() const override
		{
			return order_id_;
		}

		const std::string& GetSecurityId() const override
		{
			return security_id_;
		}
		
		unsigned int GetCount() const override
		{
			return count_;
		}

		unsigned int GetPrice() const override
		{
			return price_;
		}

		Core::OrderType GetType() const override
		{
			return type_;
		}

	private:
		Core::OrderType type_;
		unsigned int order_id_;
		std::string security_id_;
		unsigned int count_;
		unsigned int price_;
	};
}}