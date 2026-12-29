#pragma once

#include <cstddef>

#include "common/Todo.hpp"
#include "data_structures/DynamicArray.hpp"

// Stack (LIFO) built on your DynamicArray.
// Targets: push amortized O(1), pop/top O(1).
// Exercise: afterwards, re-implement it on SinglyLinkedList and compare.

template<typename T>
class Stack
{
public:
    void push(T value) { DSA_TODO(value); }
    void pop() { DSA_TODO(); }   // throws std::out_of_range when empty
    T& top() { DSA_TODO(); }
    const T& top() const { DSA_TODO(); }

    std::size_t get_size() const { DSA_TODO(); }
    bool is_empty() const { DSA_TODO(); }

private:
    DynamicArray<T> data_{};
};
