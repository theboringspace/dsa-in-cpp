#pragma once

#include <cstddef>
#include <vector>

// Big-O / Big-Theta / Big-Omega practice.
// The functions in src/foundations/Complexity.cpp are already written.
// Your job: fill in the analysis comment above each one, then (optionally)
// time them on growing inputs to confirm your answer empirically.

long long sum_all(const std::vector<int>& data);
bool contains_duplicate(const std::vector<int>& data);
std::size_t count_halvings(std::size_t n);
long long triangular_loops(std::size_t n);
bool early_exit_search(const std::vector<int>& data, int target);
long long nested_log_loop(std::size_t n);
long long two_independent_loops(std::size_t n, std::size_t m);
