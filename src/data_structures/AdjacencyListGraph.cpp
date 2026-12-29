#include "data_structures/AdjacencyListGraph.hpp"

#include "common/Todo.hpp"

AdjacencyListGraph::AdjacencyListGraph(std::size_t vertex_count, bool directed)
{
    DSA_TODO(vertex_count, directed);
}

void AdjacencyListGraph::add_edge(Vertex from, Vertex to, Weight weight)
{
    DSA_TODO(from, to, weight);
}

bool AdjacencyListGraph::remove_edge(Vertex from, Vertex to) { DSA_TODO(from, to); }

bool AdjacencyListGraph::has_edge(Vertex from, Vertex to) const { DSA_TODO(from, to); }

const std::vector<Neighbor>& AdjacencyListGraph::neighbors(Vertex v) const { DSA_TODO(v); }

std::vector<Edge> AdjacencyListGraph::edges() const { DSA_TODO(); }

std::size_t AdjacencyListGraph::vertex_count() const { DSA_TODO(); }

std::size_t AdjacencyListGraph::edge_count() const { DSA_TODO(); }

bool AdjacencyListGraph::is_directed() const { DSA_TODO(); }
