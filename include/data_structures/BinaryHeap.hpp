#pragma once

#include <cstddef>
#include <functional>
#include <vector>

#include "common/Todo.hpp"

// Binary heap stored in an array: children of i are 2i+1 and 2i+2.
// With Compare = std::less<T>, top() is the largest element (same as
// std::priority_queue). Targets: push/pop O(log n), top O(1),
// building from a vector O(n). Prove the O(n) bound.

template<typename T, typename Compare = std::less<T>>
class BinaryHeap
{
public:
    BinaryHeap() = default;
    explicit BinaryHeap(std::vector<T> values) { DSA_TODO(values); }   // bottom-up heapify

    void push(T value) { DSA_TODO(value); }
    void pop() { DSA_TODO(); }
    const T& top() const { DSA_TODO(); }

    std::size_t get_size() const { return data_.size(); }
    bool is_empty() const { return data_.empty(); }

private:
    void sift_up(std::size_t index) { DSA_TODO(index); }
    void sift_down(std::size_t index) { DSA_TODO(index); }

    std::vector<T> data_{};
    Compare compare_{};
};
