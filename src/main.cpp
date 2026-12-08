#include <iostream>
#include "orderbook/types.hpp"

int main() {
    std::cout << "order book starting\n";
    Order o1{250,1,100,Side::BUY,OrderType::LIMIT};
    Order o2{251,2,27,Side::SELL,OrderType::LIMIT};
    std::cout<<o1.price<<"||"<<o1.id<<"||"<<o1.quantity<<"||"<<(o1.side==Side::BUY?"buy order":"sell order")<<"||"<<(o1.ordertype==OrderType::LIMIT?"Limit ordertype":"Market ordertype")<<"\n";
    std::cout<<o2.price<<"||"<<o2.id<<"||"<<o2.quantity<<"||"<<(o2.side==Side::BUY?"buy order":"sell order")<<"||"<<(o1.ordertype==OrderType::LIMIT?"Limit ordertype":"Market ordertype")<<"\n";
    return 0;
}
