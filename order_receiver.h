#pragma once

#include <random>

namespace Trading { namespace Backend {
	class OrderInfo;

	class OrderReceiver
	{
	public:
		OrderReceiver();

		bool HasNextOrder() const;
		OrderInfo GetNextOrder();

	private:
		unsigned int orders_count_left_;
		unsigned int next_order_id_ = 0;

		std::mt19937 rng_;

		static const std::array<std::string, 5> securities_;
	};
}}