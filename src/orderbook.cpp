#include<iostream>
#include "orderbook/orderbook.hpp"
#include<iterator>
#include<algorithm>

void OrderBook::rest(const Order& o){   
    if(o.side==Side::BUY){
     auto& level = bids[o.price];
     level.push_back(o);
     locator[o.id]={o.side,o.price,std::prev(level.end())};
    }
    else{
     auto& level = asks[o.price];
     level.push_back(o);
     locator[o.id]={o.side,o.price,std::prev(level.end())};

    }
}
void OrderBook::addOrder(const Order& o){
    Order incoming = o;
    if(incoming.side== Side::BUY){
        while(incoming.quantity>0&& !asks.empty()){
            auto bestLevel = asks.begin();
            Price bestPrice = bestLevel->first;
            if(incoming.price<bestPrice && incoming.ordertype==OrderType::LIMIT){
                break;
            }
        Order& resting = bestLevel->second.front();
        Quantity traded = std::min(incoming.quantity,resting.quantity);
        std::cout<<"TRADE "<<traded<<" @ "<<bestPrice<< "( buy id"<<incoming.id<<")"<<"( sell id"<<resting.id<<")\n";
        incoming.quantity-=traded;
        resting.quantity-=traded;

        if(resting.quantity==0){
            cancelOrder(resting.id);
        } 
        }
        }
        if(incoming.side== Side::SELL){
        while(incoming.quantity>0&& !bids.empty()){
            auto bestLevel = bids.begin();
            Price bestPrice = bestLevel->first;
            if(incoming.price>bestPrice && incoming.ordertype==OrderType::LIMIT){
                break;
            }
        Order& resting = bestLevel->second.front();
        Quantity traded = std::min(incoming.quantity,resting.quantity);
        std::cout<<"TRADE "<<traded<<" @ "<<bestPrice<< "( sell id"<<incoming.id<<")"<<"( buy id"<<resting.id<<")\n";
        incoming.quantity-=traded;
        resting.quantity-=traded;

        if(resting.quantity==0){
            cancelOrder(resting.id);
        } 
        }
        }
        if(incoming.quantity>0 && incoming.ordertype==OrderType::LIMIT){
            rest(incoming);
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
