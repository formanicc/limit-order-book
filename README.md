# Limit Order Book & Matching Engine (C++)

A limit order book with price-time priority matching, written from scratch in C++20.

## Milestones
- [ ] 1. `Order` struct, `Side` enum, price stored as integer ticks
- [ ] 2. Add and cancel orders
- [ ] 3. Matching with price-time priority (partial fills)
- [ ] 4. Text-file driver that replays orders and prints trades
- [ ] 5. Unit tests and a benchmark (orders/sec)
- [ ] 6. Optimisation (data structures, memory, cache behaviour)

## Build
```
cmake -S . -B build
cmake --build build
./build/orderbook        # on Windows: build\Debug\orderbook.exe or build\orderbook.exe
```

## Design notes
(Fill in as you decide things: why each container, why integer prices, etc.)
