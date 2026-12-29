#pragma once

#include <cstdint>
#include <vector>

#include "common/Todo.hpp"

// LSD radix sort: a stable counting sort per digit, least significant digit first.
// Theta(d * (n + b)) for d digits in base b.
// Exercise: compare base 10 with base 256 (sorting by bytes).
// Stretch goal: support negative numbers.

inline void radix_sort(std::vector<std::uint32_t>& data) { DSA_TODO(data); }
