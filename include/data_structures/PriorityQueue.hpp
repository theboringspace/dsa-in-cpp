#pragma once

#include <cstddef>
#include <functional>
#include <utility>

#include "common/Todo.hpp"
#include "data_structures/BinaryHeap.hpp"

// Priority queue ADT on top of BinaryHeap: values are served by priority,
// not by insertion order. The smallest priority comes out first (a min-queue),
// which is what Dijkstra and Prim want.
// Learn: the heap is one way to build this. A sorted array or a BST would
// also work; what does each cost?

template<typename T, typename Priority = int>
class PriorityQueue
{
public:
    void push(T value, Priority priority) { DSA_TODO(value, priority); }
    void pop() { DSA_TODO(); }
    const T& top() const { DSA_TODO(); }
    const Priority& top_priority() const { DSA_TODO(); }

    std::size_t get_size() const { DSA_TODO(); }
    bool is_empty() const { DSA_TODO(); }

private:
    using Entry = std::pair<Priority, T>;

    BinaryHeap<Entry, std::greater<Entry>> heap_{};
};
