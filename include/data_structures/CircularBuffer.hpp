#pragma once

#include <cstddef>
#include <memory>

#include "common/Todo.hpp"

// Fixed-capacity ring buffer.
// Learn: head/size arithmetic with modulo, distinguishing full from empty.
// Targets: every operation O(1), no allocation after construction.

template<typename T>
class CircularBuffer
{
public:
    explicit CircularBuffer(std::size_t capacity) { DSA_TODO(capacity); }

    void push_back(T value) { DSA_TODO(value); }             // throws if full
    void push_back_overwrite(T value) { DSA_TODO(value); }   // drops the oldest when full
    void pop_front() { DSA_TODO(); }

    T& front() { DSA_TODO(); }
    T& back() { DSA_TODO(); }
    T& at(std::size_t i) { DSA_TODO(i); }   // i = 0 is the oldest element

    std::size_t get_size() const { return size_; }
    std::size_t get_capacity() const { return capacity_; }
    bool is_empty() const { return size_ == 0; }
    bool is_full() const { return size_ == capacity_; }

private:
    std::unique_ptr<T[]> data_{ nullptr };
    std::size_t capacity_{ 0 };
    std::size_t head_{ 0 };
    std::size_t size_{ 0 };
};
