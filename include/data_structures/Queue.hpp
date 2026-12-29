#pragma once

#include <cstddef>

#include "common/Todo.hpp"
#include "data_structures/SinglyLinkedList.hpp"

// Queue (FIFO) built on your SinglyLinkedList: push_back + pop_front.
// Targets: every operation O(1).

template<typename T>
class Queue
{
public:
    void enqueue(T value) { DSA_TODO(value); }
    void dequeue() { DSA_TODO(); }
    T& front() { DSA_TODO(); }
    T& back() { DSA_TODO(); }

    std::size_t get_size() const { DSA_TODO(); }
    bool is_empty() const { DSA_TODO(); }

private:
    SinglyLinkedList<T> list_{};
};
