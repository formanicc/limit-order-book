#pragma once
#include <cstdint>

using Price = std::int64_t;
using Quantity = std::uint64_t;
using OrderId = std::uint64_t;
enum class Side {
BUY,
SELL
};
enum class OrderType {
MARKET,
LIMIT
};
struct Order {
Price price;
OrderId id;
Quantity quantity;
Side side;
OrderType ordertype;
};
