#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "common/Todo.hpp"

// B-tree of minimum degree t (CLRS convention): every node except the root
// holds between t-1 and 2t-1 keys, and every leaf sits at the same depth.
// Learn: why databases and file systems use wide, shallow trees (one node per
// disk page). Insert by splitting full nodes on the way down. Erase is the
// hard part (borrow from a sibling or merge).

template<typename Key, std::size_t kMinDegree = 3>
class BTree
{
    static_assert(kMinDegree >= 2, "B-tree minimum degree must be at least 2");

public:
    void insert(const Key& key) { DSA_TODO(key); }
    bool erase(const Key& key) { DSA_TODO(key); }
    bool contains(const Key& key) const { DSA_TODO(key); }

    std::vector<Key> inorder() const { DSA_TODO(); }
    std::size_t height() const { DSA_TODO(); }
    bool is_valid() const { DSA_TODO(); }   // key counts, ordering, equal leaf depth

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    static constexpr std::size_t kMaxKeys{ 2 * kMinDegree - 1 };

    struct Node
    {
        std::vector<Key> keys{};
        std::vector<std::unique_ptr<Node>> children{};
        bool is_leaf{ true };
    };

    void split_child(Node& parent, std::size_t child_index) { DSA_TODO(parent, child_index); }
    void insert_non_full(Node& node, const Key& key) { DSA_TODO(node, key); }

    std::unique_ptr<Node> root_{ nullptr };
    std::size_t size_{ 0 };
};
