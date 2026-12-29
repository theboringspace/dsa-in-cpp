#pragma once

#include <cstddef>
#include <vector>

#include "data_structures/GraphTypes.hpp"

// Graph as an adjacency list: one vector of neighbors per vertex.
// Space O(V + E). Iterating neighbors is O(deg v); has_edge is O(deg v).
// Best for sparse graphs, which is most real graphs. For an undirected graph,
// add_edge stores the edge in both directions.

class AdjacencyListGraph
{
public:
    AdjacencyListGraph(std::size_t vertex_count, bool directed);

    void add_edge(Vertex from, Vertex to, Weight weight = 1);
    bool remove_edge(Vertex from, Vertex to);
    bool has_edge(Vertex from, Vertex to) const;
    const std::vector<Neighbor>& neighbors(Vertex v) const;
    std::vector<Edge> edges() const;   // each undirected edge reported once

    std::size_t vertex_count() const;
    std::size_t edge_count() const;
    bool is_directed() const;

private:
    std::vector<std::vector<Neighbor>> adjacency_{};
    std::size_t edge_count_{ 0 };
    bool directed_{ false };
};
