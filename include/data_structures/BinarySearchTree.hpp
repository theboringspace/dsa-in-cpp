#pragma once

#include <cstddef>
#include <memory>
#include <optional>
#include <vector>

#include "common/Todo.hpp"

// Unbalanced binary search tree.
// Targets: O(h) for every operation, where h is O(log n) on random input but
// O(n) on sorted input. Try inserting 1..10'000 in order and check height().
// Gotcha: erase has three cases (leaf, one child, two children).

template<typename T>
class BinarySearchTree
{
public:
    BinarySearchTree() = default;
    BinarySearchTree(const BinarySearchTree& other) { DSA_TODO(other); }
    BinarySearchTree(BinarySearchTree&&) noexcept = default;
    BinarySearchTree& operator=(BinarySearchTree other) noexcept { DSA_TODO(other); }
    ~BinarySearchTree() = default;

    bool insert(const T& value) { DSA_TODO(value); }   // false on duplicate
    bool erase(const T& value) { DSA_TODO(value); }
    bool contains(const T& value) const { DSA_TODO(value); }

    std::optional<T> min() const { DSA_TODO(); }
    std::optional<T> max() const { DSA_TODO(); }
    std::optional<T> successor(const T& value) const { DSA_TODO(value); }     // smallest > value
    std::optional<T> predecessor(const T& value) const { DSA_TODO(value); }   // largest < value

    std::vector<T> inorder() const { DSA_TODO(); }   // sorted output
    std::size_t height() const { DSA_TODO(); }
    void clear() { DSA_TODO(); }

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    struct Node
    {
        T value;
        std::unique_ptr<Node> left{ nullptr };
        std::unique_ptr<Node> right{ nullptr };
    };

    std::unique_ptr<Node> root_{ nullptr };
    std::size_t size_{ 0 };
};
