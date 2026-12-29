#pragma once

#include <cstddef>
#include <functional>
#include <vector>

#include "common/Todo.hpp"

// Merge sort: split in half, sort each half, merge.
// T(n) = 2T(n/2) + Theta(n) = Theta(n log n) in every case. Stable.
// Extra space O(n). Exercise: write a bottom-up (iterative) version too.

template<typename T, typename Compare>
void merge_halves(std::vector<T>& data, std::size_t low, std::size_t mid, std::size_t high,
                  Compare less)
{
    DSA_TODO(data, low, mid, high, less);
}

template<typename T, typename Compare = std::less<T>>
void merge_sort(std::vector<T>& data, Compare less = {})
{
    DSA_TODO(data, less);
}

template<typename T, typename Compare = std::less<T>>
void merge_sort_bottom_up(std::vector<T>& data, Compare less = {})
{
    DSA_TODO(data, less);
}
