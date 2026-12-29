#pragma once

#include <vector>

#include "data_structures/AdjacencyListGraph.hpp"

// DFS: go deep first, then backtrack. Theta(V + E).
// The recursive and iterative versions can visit vertices in different
// orders. Work out why, and make them match.

std::vector<Vertex> dfs_recursive(const AdjacencyListGraph& graph, Vertex source);
std::vector<Vertex> dfs_iterative(const AdjacencyListGraph& graph, Vertex source);   // explicit stack

// Directed graphs: use white/gray/black coloring. Undirected graphs: track the parent.
bool has_cycle(const AdjacencyListGraph& graph);

// Undirected graphs: each inner vector is one component.
std::vector<std::vector<Vertex>> connected_components(const AdjacencyListGraph& graph);
