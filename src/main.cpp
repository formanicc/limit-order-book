#include <iostream>
#include "orderbook/orderbook.hpp"

int main() {
    OrderBook book;
    book.addOrder({100,1,7,Side::BUY,OrderType::LIMIT});
    book.addOrder({102,2,7,Side::SELL,OrderType::MARKET});
    book.addOrder({102,3,7,Side::BUY,OrderType::MARKET});
    book.addOrder({99,4,7,Side::SELL,OrderType::LIMIT});
    book.print();

    book.cancelOrder(1);
    book.print();
    book.cancelOrder(2);   
    book.print();
    book.cancelOrder(999); 
}