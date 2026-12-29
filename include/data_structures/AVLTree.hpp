#pragma once

#include <cstddef>
#include <memory>
#include <optional>
#include <vector>

#include "common/Todo.hpp"

// AVL tree: a BST where sibling subtree heights differ by at most 1.
// Targets: O(log n) worst case for insert, erase, contains.
// Learn the four cases: LL, RR, LR, RL, and which rotations fix each.
// is_valid() is for your tests: check the BST order and the AVL balance.

template<typename T>
class AVLTree
{
public:
    bool insert(const T& value) { DSA_TODO(value); }
    bool erase(const T& value) { DSA_TODO(value); }
    bool contains(const T& value) const { DSA_TODO(value); }

    std::optional<T> min() const { DSA_TODO(); }
    std::optional<T> max() const { DSA_TODO(); }
    std::vector<T> inorder() const { DSA_TODO(); }
    int height() const { DSA_TODO(); }
    bool is_valid() const { DSA_TODO(); }

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    struct Node
    {
        T value;
        int height{ 1 };
        std::unique_ptr<Node> left{ nullptr };
        std::unique_ptr<Node> right{ nullptr };
    };

    using Link = std::unique_ptr<Node>;

    static int height_of(const Link& node) { DSA_TODO(node); }
    static int balance_factor(const Link& node) { DSA_TODO(node); }
    static void update_height(Node& node) { DSA_TODO(node); }
    static Link rotate_left(Link node) { DSA_TODO(node); }
    static Link rotate_right(Link node) { DSA_TODO(node); }
    static Link rebalance(Link node) { DSA_TODO(node); }

    Link root_{ nullptr };
    std::size_t size_{ 0 };
};
