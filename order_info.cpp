#include "order_info.h"

namespace Trading { namespace Backend {
		OrderInfo::OrderInfo(Core::OrderType type, unsigned int order_id, std::string_view security_id, unsigned int count, unsigned int price)
			: type_(type)
			, order_id_(order_id)
			, security_id_(security_id)
			, count_(count)
			, price_(price)
		{

		}
}}