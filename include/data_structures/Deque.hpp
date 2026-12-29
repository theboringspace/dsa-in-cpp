#pragma once

#include <cstddef>
#include <memory>

#include "common/Todo.hpp"

// Double-ended queue as a growable ring buffer.
// Targets: push/pop at both ends amortized O(1), random access O(1).
// Hint: build CircularBuffer first; this is that plus a grow() step that
// "unrolls" the ring into a bigger array.

template<typename T>
class Deque
{
public:
    void push_front(T value) { DSA_TODO(value); }
    void push_back(T value) { DSA_TODO(value); }
    void pop_front() { DSA_TODO(); }
    void pop_back() { DSA_TODO(); }

    T& front() { DSA_TODO(); }
    T& back() { DSA_TODO(); }
    T& at(std::size_t i) { DSA_TODO(i); }

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    void grow() { DSA_TODO(); }

    std::unique_ptr<T[]> data_{ nullptr };
    std::size_t capacity_{ 0 };
    std::size_t head_{ 0 };
    std::size_t size_{ 0 };
};
