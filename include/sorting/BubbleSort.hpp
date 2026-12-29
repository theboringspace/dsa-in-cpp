#pragma once

#include <functional>
#include <vector>

#include "common/Todo.hpp"

// Bubble sort: repeatedly swap adjacent out-of-order pairs.
// Best O(n) with an early exit when a pass makes no swaps; worst O(n^2). Stable.

template<typename T, typename Compare = std::less<T>>
void bubble_sort(std::vector<T>& data, Compare less = {})
{
    DSA_TODO(data, less);
}
