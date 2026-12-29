#pragma once

#include <cstddef>
#include <functional>
#include <vector>

#include "common/Todo.hpp"
#include "data_structures/ChainingHashTable.hpp"

// Set ADT backed by your ChainingHashTable.
// Learn: an ADT (what operations exist) vs. a data structure (how they're done).
// After the AVL tree, write a TreeSet with the same interface and compare:
// hashing gives O(1) average, trees give ordered iteration and O(log n) worst case.

template<typename Key, typename Hash = std::hash<Key>>
class HashSet
{
public:
    bool insert(const Key& key) { DSA_TODO(key); }
    bool erase(const Key& key) { DSA_TODO(key); }
    bool contains(const Key& key) const { DSA_TODO(key); }

    HashSet union_with(const HashSet& other) const { DSA_TODO(other); }
    HashSet intersection_with(const HashSet& other) const { DSA_TODO(other); }
    HashSet difference(const HashSet& other) const { DSA_TODO(other); }
    bool is_subset_of(const HashSet& other) const { DSA_TODO(other); }
    std::vector<Key> to_vector() const { DSA_TODO(); }

    std::size_t get_size() const { DSA_TODO(); }
    bool is_empty() const { DSA_TODO(); }

private:
    struct Empty
    {
    };

    ChainingHashTable<Key, Empty, Hash> table_{};
};
