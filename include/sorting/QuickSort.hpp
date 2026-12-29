#pragma once

#include <cstddef>
#include <functional>
#include <vector>

#include "common/Todo.hpp"

// Quicksort: partition around a pivot, then recurse on both sides.
// Average Theta(n log n), worst Theta(n^2) (when?). In place, not stable.
// Implement both partition schemes. Then try a median-of-three or random
// pivot on already-sorted input and see the difference.

template<typename T, typename Compare>
std::size_t lomuto_partition(std::vector<T>& data, std::size_t low, std::size_t high, Compare less)
{
    DSA_TODO(data, low, high, less);
}

template<typename T, typename Compare>
std::size_t hoare_partition(std::vector<T>& data, std::size_t low, std::size_t high, Compare less)
{
    DSA_TODO(data, low, high, less);
}

template<typename T, typename Compare = std::less<T>>
void quicksort(std::vector<T>& data, Compare less = {})
{
    DSA_TODO(data, less);
}
