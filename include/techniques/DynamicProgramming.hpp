#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

// Dynamic programming = overlapping subproblems + optimal substructure.
// For each problem write down (1) the state, (2) the recurrence, (3) the
// base cases, and (4) the evaluation order, before you write any code.
// Do top-down (memoized) and bottom-up (tabulated) versions where marked.

std::uint64_t fibonacci_memo(unsigned n);   // top-down
std::uint64_t fibonacci_tab(unsigned n);    // bottom-up, then cut it to O(1) space

std::uint64_t climbing_stairs(unsigned n);   // ways to climb taking 1 or 2 steps

// Must agree with min_coins_greedy wherever greedy is optimal.
std::optional<int> min_coins(const std::vector<int>& denominations, int amount);

int knapsack_01(const std::vector<int>& weights, const std::vector<int>& values, int capacity);

std::string longest_common_subsequence(std::string_view a, std::string_view b);

std::size_t longest_increasing_subsequence(const std::vector<int>& data);   // O(n^2), then O(n log n)

std::size_t edit_distance(std::string_view from, std::string_view to);

// Kadane's algorithm: Theta(n). The third version of max subarray.
long long max_subarray_kadane(const std::vector<int>& data);
