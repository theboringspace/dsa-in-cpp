#pragma once

#include <cstddef>
#include <optional>
#include <vector>

#include "data_structures/GraphTypes.hpp"

// Graph as a V x V matrix; an empty cell means "no edge".
// Space O(V^2). has_edge/weight are O(1), but iterating neighbors is O(V).
// Best for dense graphs and for Floyd-Warshall.

class AdjacencyMatrixGraph
{
public:
    AdjacencyMatrixGraph(std::size_t vertex_count, bool directed);

    void add_edge(Vertex from, Vertex to, Weight weight = 1);
    bool remove_edge(Vertex from, Vertex to);
    bool has_edge(Vertex from, Vertex to) const;
    std::optional<Weight> weight(Vertex from, Vertex to) const;
    std::vector<Neighbor> neighbors(Vertex v) const;

    std::size_t vertex_count() const;
    std::size_t edge_count() const;
    bool is_directed() const;

private:
    std::vector<std::vector<std::optional<Weight>>> matrix_{};
    std::size_t edge_count_{ 0 };
    bool directed_{ false };
};
