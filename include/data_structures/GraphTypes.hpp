#pragma once

#include <cstddef>
#include <limits>

// Vocabulary types shared by both graph representations and every graph
// algorithm. Vertices are numbered 0 .. vertex_count - 1.

using Vertex = std::size_t;
using Weight = long long;

inline constexpr Weight kInfinity{ std::numeric_limits<Weight>::max() };

struct Edge
{
    Vertex from{ 0 };
    Vertex to{ 0 };
    Weight weight{ 1 };
};

struct Neighbor
{
    Vertex to{ 0 };
    Weight weight{ 1 };
};
