#pragma once

#include <cstddef>
#include <optional>
#include <string_view>
#include <utility>
#include <vector>

// Brute force: try every candidate. Always the baseline to beat, and the
// reference implementation to check your clever versions against in tests.

// Theta(n * m) worst case.
std::optional<std::size_t> naive_string_search(std::string_view text, std::string_view pattern);

// Every (i, j) pair: Theta(n^2). Beat it with DivideAndConquer and with Kadane's algorithm.
long long max_subarray_brute(const std::vector<int>& data);

// All 2^n subsets.
bool subset_sum_brute(const std::vector<int>& data, int target);

// Every pair: Theta(n^2).
std::optional<std::pair<std::size_t, std::size_t>> two_sum_brute(const std::vector<int>& data,
                                                                 int target);
