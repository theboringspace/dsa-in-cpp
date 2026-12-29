#pragma once

#include <vector>

#include "data_structures/AdjacencyListGraph.hpp"

// Prim: grow one tree from a start vertex, always adding the cheapest edge
// that leaves the tree. O(E log V) with your PriorityQueue.
// Undirected graphs only. If the graph is disconnected, return a spanning
// forest (or throw), and document which you chose.

std::vector<Edge> prim_mst(const AdjacencyListGraph& graph);
