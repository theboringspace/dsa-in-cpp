#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "common/Todo.hpp"

// Red-black tree.
// Invariants: (1) the root is black, (2) a red node has no red child,
// (3) every root-to-null path has the same number of black nodes.
// Targets: O(log n) worst case; fewer rotations than AVL on insert/erase.
// Order of work: insert + fix-up first. erase is the hardest operation in this
// repo, so treat it as a stretch goal.

template<typename T>
class RedBlackTree
{
public:
    bool insert(const T& value) { DSA_TODO(value); }
    bool erase(const T& value) { DSA_TODO(value); }   // stretch goal
    bool contains(const T& value) const { DSA_TODO(value); }

    std::vector<T> inorder() const { DSA_TODO(); }
    int black_height() const { DSA_TODO(); }
    bool is_valid() const { DSA_TODO(); }   // checks all three invariants

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    enum class Color
    {
        Red,
        Black,
    };

    struct Node
    {
        T value;
        Color color{ Color::Red };
        std::unique_ptr<Node> left{ nullptr };
        std::unique_ptr<Node> right{ nullptr };
        Node* parent{ nullptr };
    };

    void rotate_left(Node* pivot) { DSA_TODO(pivot); }
    void rotate_right(Node* pivot) { DSA_TODO(pivot); }
    void fix_after_insert(Node* node) { DSA_TODO(node); }
    void fix_after_erase(Node* node) { DSA_TODO(node); }

    std::unique_ptr<Node> root_{ nullptr };
    std::size_t size_{ 0 };
};
