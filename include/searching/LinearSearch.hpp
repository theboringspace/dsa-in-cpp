#pragma once

#include <cstddef>
#include <optional>
#include <vector>

#include "common/Todo.hpp"

// Linear search: Theta(n) worst case, works on unsorted data.
// Exercise: the "sentinel" variant drops one comparison per iteration.
// Measure whether that matters.

template<typename T>
std::optional<std::size_t> linear_search(const std::vector<T>& data, const T& target)
{
    DSA_TODO(data, target);
}

template<typename T, typename Predicate>
std::optional<std::size_t> linear_search_if(const std::vector<T>& data, Predicate matches)
{
    DSA_TODO(data, matches);
}

template<typename T>
std::vector<std::size_t> linear_search_all(const std::vector<T>& data, const T& target)
{
    DSA_TODO(data, target);
}
