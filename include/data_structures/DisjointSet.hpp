#pragma once

#include <cstddef>
#include <vector>

// Disjoint-set union (union-find) over elements 0 .. n-1.
// Use both path compression (in find) and union by rank or size: together
// they make each operation nearly O(1) amortized (inverse Ackermann).
// Exercise: time it with neither, one, and both optimizations.

class DisjointSet
{
public:
    explicit DisjointSet(std::size_t element_count);

    std::size_t find(std::size_t x);                 // not const: it compresses paths
    bool unite(std::size_t a, std::size_t b);        // false if a and b were already joined
    bool connected(std::size_t a, std::size_t b);
    std::size_t size_of_set(std::size_t x);
    std::size_t set_count() const;

private:
    std::vector<std::size_t> parent_{};
    std::vector<std::size_t> size_{};
    std::size_t set_count_{ 0 };
};
