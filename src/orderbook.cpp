#include<iostream>
#include "orderbook/orderbook.hpp"
#include<iterator>

void OrderBook::addOrder(const Order& o){
    if(o.side==Side::BUY){
     auto& level = bids[o.price];
     level.push_back(o);
     locator[o.id]={o.side,o.price,std::prev(level.end())};
    }
    if(o.side==Side::SELL){
     auto& level = asks[o.price];
     level.push_back(o);
     locator[o.id]={o.side,o.price,std::prev(level.end())};

    }
}
void OrderBook::cancelOrder(OrderId id){
    auto found = locator.find(id);
    if(found == locator.end())return ;
    Locator loc = found->second;
    if(loc.side==Side::BUY){
        auto& level = bids[loc.price];
        level.erase(loc.it);
        if(level.empty()){
           bids.erase(loc.price);
        }
        locator.erase(id);
    }
    else if (loc.side==Side::SELL){
        auto& level = asks[loc.price];
        level.erase(loc.it);
        if(level.empty()){
           asks.erase(loc.price);
        }
        locator.erase(id);
    }
}
void OrderBook::print()const{
     std::cout<<"BIDS\n";
    for(const auto&[price,level] :bids ){
       std::cout<<" "<< price << " : ";
    for(const Order&o : level){
    std::cout<<o.price<<" : "<<o.quantity<<" (id "<<o.id<<")"<<"\n";
    }
    }
     std::cout<<"ASKS\n";
    for(const auto&[price,level] :asks){
       std::cout<<" "<< price << " : ";
    for(const Order&o : level){
    std::cout<<o.price<<" : "<<o.quantity<<" (id "<<o.id<<")"<<"\n";
    }
    }
}
