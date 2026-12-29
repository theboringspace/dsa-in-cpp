#pragma once

#include <optional>
#include <vector>

#include "data_structures/AdjacencyMatrixGraph.hpp"

// All-pairs shortest paths: Theta(V^3) time, Theta(V^2) space.
// This is dynamic programming: dist_k[i][j] = min(dist_{k-1}[i][j],
// dist_{k-1}[i][k] + dist_{k-1}[k][j]). Return nullopt on a negative cycle
// (a negative value on the diagonal). Unreachable pairs hold kInfinity.
// Gotcha: kInfinity + w overflows, so check for infinity before adding.

using DistanceMatrix = std::vector<std::vector<Weight>>;

std::optional<DistanceMatrix> floyd_warshall(const AdjacencyMatrixGraph& graph);
