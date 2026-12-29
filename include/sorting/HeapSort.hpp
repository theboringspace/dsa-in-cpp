#pragma once

#include <cstddef>
#include <functional>
#include <vector>

#include "common/Todo.hpp"

// Heapsort: build a max-heap in place, then repeatedly swap the root to the end.
// Theta(n log n) worst case, O(1) extra space, not stable.
// Write it directly on the vector rather than reusing BinaryHeap.

template<typename T, typename Compare>
void heap_sift_down(std::vector<T>& data, std::size_t index, std::size_t heap_size, Compare less)
{
    DSA_TODO(data, index, heap_size, less);
}

template<typename T, typename Compare = std::less<T>>
void heapsort(std::vector<T>& data, Compare less = {})
{
    DSA_TODO(data, less);
}
