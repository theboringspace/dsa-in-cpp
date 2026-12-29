#pragma once

#include <cstddef>

#include "common/Todo.hpp"

// Fixed-size array (your own std::array).
// Learn: contiguous memory, O(1) indexing, why the size is a template parameter.
// Note: T data_[0] is ill-formed; decide how (or whether) to support N == 0.

template<typename T, std::size_t N>
class FixedArray
{
public:
    T& at(std::size_t i) { DSA_TODO(i); }               // bounds-checked, throws std::out_of_range
    const T& at(std::size_t i) const { DSA_TODO(i); }
    T& operator[](std::size_t i) { DSA_TODO(i); }       // unchecked
    const T& operator[](std::size_t i) const { DSA_TODO(i); }

    T& front() { DSA_TODO(); }
    T& back() { DSA_TODO(); }
    void fill(const T& value) { DSA_TODO(value); }

    T* begin() { DSA_TODO(); }
    T* end() { DSA_TODO(); }
    const T* begin() const { DSA_TODO(); }
    const T* end() const { DSA_TODO(); }

    constexpr std::size_t get_size() const { return N; }

private:
    T data_[N]{};
};
