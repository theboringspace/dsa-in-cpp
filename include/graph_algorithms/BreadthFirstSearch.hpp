#pragma once

#include <cstddef>
#include <optional>
#include <vector>

#include "data_structures/AdjacencyListGraph.hpp"

// BFS: explore in layers using a queue. Theta(V + E).
// Gives shortest paths by edge count in unweighted graphs.
// Use your own Queue once it works.

std::vector<Vertex> bfs_order(const AdjacencyListGraph& graph, Vertex source);

// Hop count from source to each vertex; nullopt where unreachable.
std::vector<std::optional<std::size_t>> bfs_distances(const AdjacencyListGraph& graph, Vertex source);

std::optional<std::vector<Vertex>> bfs_shortest_path(const AdjacencyListGraph& graph, Vertex from,
                                                     Vertex to);
