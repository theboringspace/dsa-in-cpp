#pragma once

#include <optional>

#include "data_structures/AdjacencyListGraph.hpp"
#include "graph_algorithms/ShortestPaths.hpp"

// Single-source shortest paths that allow negative weights. Theta(V * E).
// Relax every edge V-1 times. If a V-th pass still improves a distance,
// there is a negative cycle reachable from the source: return nullopt.

std::optional<ShortestPaths> bellman_ford(const AdjacencyListGraph& graph, Vertex source);
