#pragma once

#include <vector>

#include "common/Todo.hpp"

// Counting sort: Theta(n + k), where k = max - min + 1. Not a comparison sort,
// so the Omega(n log n) lower bound does not apply. Why not?
// Make it stable (prefix sums plus a backwards pass), because radix sort
// relies on that.

inline void counting_sort(std::vector<int>& data) { DSA_TODO(data); }
