#pragma once

#include <optional>
#include <vector>

#include "data_structures/GraphTypes.hpp"

// Result type shared by Dijkstra and Bellman-Ford.
// distance[v] == kInfinity means v is unreachable from the source.

struct ShortestPaths
{
    Vertex source{ 0 };
    std::vector<Weight> distance{};
    std::vector<std::optional<Vertex>> parent{};
};

// Path from paths.source to target by following parent links, or empty if
// target is unreachable.
std::vector<Vertex> reconstruct_path(const ShortestPaths& paths, Vertex target);
