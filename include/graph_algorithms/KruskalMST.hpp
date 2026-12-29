#pragma once

#include <vector>

#include "data_structures/AdjacencyListGraph.hpp"

// Kruskal: sort the edges by weight, then add each edge unless it would
// form a cycle. Your DisjointSet detects cycles. O(E log E).
// Exercise: on the same graph, check that Prim and Kruskal give equal total weight.

std::vector<Edge> kruskal_mst(const AdjacencyListGraph& graph);
