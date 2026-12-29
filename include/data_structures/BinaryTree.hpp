#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "common/Todo.hpp"

// Plain binary tree (no ordering) and its traversals.
// Learn: depth-first (pre/in/post-order) vs. breadth-first (level order),
// and how recursion maps onto an explicit stack.

template<typename T>
struct TreeNode
{
    T value;
    std::unique_ptr<TreeNode> left{ nullptr };
    std::unique_ptr<TreeNode> right{ nullptr };
};

template<typename T>
std::vector<T> preorder(const TreeNode<T>* root) { DSA_TODO(root); }

template<typename T>
std::vector<T> inorder(const TreeNode<T>* root) { DSA_TODO(root); }

template<typename T>
std::vector<T> postorder(const TreeNode<T>* root) { DSA_TODO(root); }

// Same output as the recursive versions, using an explicit stack.
template<typename T>
std::vector<T> preorder_iterative(const TreeNode<T>* root) { DSA_TODO(root); }

template<typename T>
std::vector<T> inorder_iterative(const TreeNode<T>* root) { DSA_TODO(root); }

// Uses a queue. Each inner vector is one level.
template<typename T>
std::vector<std::vector<T>> level_order(const TreeNode<T>* root) { DSA_TODO(root); }

template<typename T>
std::size_t tree_height(const TreeNode<T>* root) { DSA_TODO(root); }   // empty tree = 0

template<typename T>
std::size_t tree_size(const TreeNode<T>* root) { DSA_TODO(root); }

template<typename T>
void mirror(TreeNode<T>* root) { DSA_TODO(root); }
