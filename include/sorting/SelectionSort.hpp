#pragma once

#include <functional>
#include <vector>

#include "common/Todo.hpp"

// Selection sort: pick the minimum of the unsorted part, swap it to the front.
// Always Theta(n^2) comparisons but only O(n) swaps. Not stable; why?

template<typename T, typename Compare = std::less<T>>
void selection_sort(std::vector<T>& data, Compare less = {})
{
    DSA_TODO(data, less);
}
