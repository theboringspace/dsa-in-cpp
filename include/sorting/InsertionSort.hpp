#pragma once

#include <functional>
#include <vector>

#include "common/Todo.hpp"

// Insertion sort: grow a sorted prefix by inserting each element into place.
// Best O(n) on nearly sorted input, worst O(n^2). Stable. Fast for small n, so real quicksorts switch to it for small partitions.

template<typename T, typename Compare = std::less<T>>
void insertion_sort(std::vector<T>& data, Compare less = {})
{
    DSA_TODO(data, less);
}
