#include "trade_publisher.h"

#include <iostream>

#include "i_trade.h"

namespace Trading { namespace Backend {
	void TradePublisher::PublishTrade(const Core::ITrade& trade)
	{
		std::cout << "Новая сделка: id заявки продавца = " << trade.GetSellerOrderId() << ", "
				  << "id заявки покупателя =  " << trade.GetBuyerOrderId() << ", "
				  << "объем сделки = " << trade.GetTradeCount() << ", "
				  << "цена сделки за шт = " << trade.GetTradePrice() << "коп., "
				  << "инструмент = " << trade.GetSecurityId() << std::endl;
 	}
}}