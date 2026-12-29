#pragma once

#include <cstddef>
#include <optional>
#include <vector>

#include "common/Todo.hpp"

// Binary search on sorted data: Theta(log n).
// Gotchas: compute the midpoint as lo + (hi - lo) / 2, and choose half-open
// [lo, hi) or closed [lo, hi] bounds and stick to it.

template<typename T>
std::optional<std::size_t> binary_search(const std::vector<T>& sorted, const T& target)
{
    DSA_TODO(sorted, target);
}

template<typename T>
std::optional<std::size_t> binary_search_recursive(const std::vector<T>& sorted, const T& target)
{
    DSA_TODO(sorted, target);
}

// Index of the first element >= target (sorted.size() if none).
template<typename T>
std::size_t lower_bound_index(const std::vector<T>& sorted, const T& target)
{
    DSA_TODO(sorted, target);
}

// Index of the first element > target (sorted.size() if none).
template<typename T>
std::size_t upper_bound_index(const std::vector<T>& sorted, const T& target)
{
    DSA_TODO(sorted, target);
}

// Binary search on the answer: smallest x in [low, high] with is_ok(x) true,
// assuming is_ok is false...false true...true over that range.
template<typename Predicate>
std::optional<long long> first_true(long long low, long long high, Predicate is_ok)
{
    DSA_TODO(low, high, is_ok);
}
