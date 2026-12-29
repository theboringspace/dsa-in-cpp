#pragma once

#include <cstddef>
#include <vector>

#include "common/Todo.hpp"

// Bucket sort for values uniformly distributed in [0, 1).
// Expected Theta(n) when the input is uniform; worst Theta(n^2) when every
// value lands in one bucket. Sort each bucket with your insertion_sort.

inline void bucket_sort(std::vector<double>& data) { DSA_TODO(data); }
