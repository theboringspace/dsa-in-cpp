#include "data_structures/AdjacencyMatrixGraph.hpp"

#include "common/Todo.hpp"

AdjacencyMatrixGraph::AdjacencyMatrixGraph(std::size_t vertex_count, bool directed)
{
    DSA_TODO(vertex_count, directed);
}

void AdjacencyMatrixGraph::add_edge(Vertex from, Vertex to, Weight weight)
{
    DSA_TODO(from, to, weight);
}

bool AdjacencyMatrixGraph::remove_edge(Vertex from, Vertex to) { DSA_TODO(from, to); }

bool AdjacencyMatrixGraph::has_edge(Vertex from, Vertex to) const { DSA_TODO(from, to); }

std::optional<Weight> AdjacencyMatrixGraph::weight(Vertex from, Vertex to) const
{
    DSA_TODO(from, to);
}

std::vector<Neighbor> AdjacencyMatrixGraph::neighbors(Vertex v) const { DSA_TODO(v); }

std::size_t AdjacencyMatrixGraph::vertex_count() const { DSA_TODO(); }

std::size_t AdjacencyMatrixGraph::edge_count() const { DSA_TODO(); }

bool AdjacencyMatrixGraph::is_directed() const { DSA_TODO(); }
