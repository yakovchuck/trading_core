#include "order_receiver.h"

#include <chrono>

#include "order_info.h"

namespace Trading { namespace Backend {
	constexpr unsigned int kOrdersCount = 1000;

	const std::array<std::string, 5> OrderReceiver::securities_ = {
    	"SBER",
    	"GAZP",
    	"LKOH",
    	"VTBR",
    	"ROSN"
	};

	OrderReceiver::OrderReceiver()
		: orders_count_left_(kOrdersCount)
		, rng_(std::chrono::system_clock::now().time_since_epoch().count())
	{

	}

	bool OrderReceiver::HasNextOrder() const
	{
		return orders_count_left_ > 0;
	}

	OrderInfo OrderReceiver::GetNextOrder()
	{
		if (orders_count_left_ > 0) {
			orders_count_left_--;
		}

		std::uniform_int_distribution<unsigned int> market_order_dist(0, 3);

        std::uniform_int_distribution<unsigned int> type_dist(0, 1);
        std::uniform_int_distribution<unsigned int> count_dist(1, 1000);
        std::uniform_int_distribution<unsigned int> price_dist(100, 10000);
        std::uniform_int_distribution<size_t> security_dist(0, securities_.size() - 1);

        Core::OrderType type = (type_dist(rng_) == 0) ? Core::OrderType::kSell : Core::OrderType::kBuy;
        unsigned int count = count_dist(rng_);
        std::string_view security_id = securities_[security_dist(rng_)];

        unsigned int price = 0;
        if (market_order_dist(rng_) < 3) {
        	price = price_dist(rng_);
        }

        return OrderInfo(type, next_order_id_++, security_id, count, price);
	}
}}