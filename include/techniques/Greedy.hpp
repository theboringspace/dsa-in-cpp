#pragma once

#include <cstddef>
#include <map>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

// Greedy: commit to the locally best choice and never reconsider it.
// For each problem, either prove the greedy choice is safe (exchange argument)
// or find a counterexample. Prim, Kruskal and Dijkstra are greedy too.

struct Interval
{
    int start{ 0 };
    int finish{ 0 };
};

// Maximum set of non-overlapping intervals; returns their indices.
std::vector<std::size_t> activity_selection(const std::vector<Interval>& intervals);

struct Item
{
    double weight{ 0.0 };
    double value{ 0.0 };
};

// Best total value when items may be split. Compare with DP knapsack_01.
double fractional_knapsack(const std::vector<Item>& items, double capacity);

// Greedy coin change. Optimal for {1, 5, 10, 25} but not for {1, 3, 4}
// (amount 6). Check this against min_coins in DynamicProgramming.
std::optional<int> min_coins_greedy(std::vector<int> denominations, int amount);

// Huffman coding: character -> bit string. Uses a priority queue.
std::map<char, std::string> huffman_codes(std::string_view text);
