#include <iostream>
#include "orderbook/orderbook.hpp"

int main() {
     std::cout << "order book starting\n";
    OrderBook book;
    book.addOrder({1, Side::BUY,  OrderType::LIMIT, 100, 15});
    book.addOrder({2, Side::BUY,  OrderType::LIMIT, 99,  8});
    book.addOrder({3, Side::SELL, OrderType::LIMIT, 101, 10});
    book.addOrder({4, Side::BUY,  OrderType::LIMIT, 101, 12});
    book.print();
    book.addOrder({5, Side::SELL, OrderType::LIMIT, 99, 20});
    book.print();
    return 0;
}