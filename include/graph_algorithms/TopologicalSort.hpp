#pragma once

#include <optional>
#include <vector>

#include "data_structures/AdjacencyListGraph.hpp"

// Linear order of a DAG where every edge u -> v puts u before v. Theta(V + E).
// Both return nullopt if the graph has a cycle.

std::optional<std::vector<Vertex>> topological_sort_kahn(const AdjacencyListGraph& graph);   // in-degree + queue
std::optional<std::vector<Vertex>> topological_sort_dfs(const AdjacencyListGraph& graph);    // reverse post-order
