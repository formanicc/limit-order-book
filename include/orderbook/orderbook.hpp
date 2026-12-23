#pragma once
#include<map>
#include<functional>
#include<unordered_map>
#include<list>
#include "orderbook/types.hpp"

class OrderBook{
    public:
    void addOrder(const Order&);
    void cancelOrder(OrderId);
    void print()const;

    private:
    void rest(const Order& o);
    
    struct Locator{
    Side side;
    Price price;
    std::list<Order>::iterator it;  
  
};
    std::map<Price,std::list<Order>,std::greater<Price>>bids;
    std::map<Price,std::list<Order>>asks;
    std::unordered_map<OrderId,Locator>locator;

};


