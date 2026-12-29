#pragma once

#include <cstddef>
#include <memory>
#include <utility>
#include <vector>

#include "common/Todo.hpp"

// B+ tree: every value lives in a leaf. Internal nodes hold only routing keys,
// and the leaves are linked left to right, so range scans are a single walk.
// Learn how it differs from a B-tree: separator keys are copied up, not moved.

template<typename Key, typename Value, std::size_t kOrder = 4>
class BPlusTree
{
    static_assert(kOrder >= 3, "B+ tree order must be at least 3");

public:
    void insert(const Key& key, Value value) { DSA_TODO(key, value); }
    bool erase(const Key& key) { DSA_TODO(key); }
    Value* find(const Key& key) { DSA_TODO(key); }

    // All pairs with low <= key <= high, in key order.
    std::vector<std::pair<Key, Value>> range(const Key& low, const Key& high) const
    {
        DSA_TODO(low, high);
    }

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    struct Node
    {
        bool is_leaf{ true };
        std::vector<Key> keys{};
        std::vector<std::unique_ptr<Node>> children{};   // internal nodes only
        std::vector<Value> values{};                     // leaves only
        Node* next_leaf{ nullptr };                      // leaves only, non-owning
    };

    std::unique_ptr<Node> root_{ nullptr };
    std::size_t size_{ 0 };
};
