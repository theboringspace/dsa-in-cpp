#pragma once

#include "data_structures/AdjacencyListGraph.hpp"
#include "graph_algorithms/ShortestPaths.hpp"

// Single-source shortest paths with non-negative weights.
// O((V + E) log V) with a binary heap. Use your PriorityQueue with lazy
// deletion: skip popped entries whose distance is stale.
// Exercise: find a graph with one negative edge where Dijkstra gives a wrong answer.

ShortestPaths dijkstra(const AdjacencyListGraph& graph, Vertex source);
