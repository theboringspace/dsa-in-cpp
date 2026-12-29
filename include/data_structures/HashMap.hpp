#pragma once

#include <cstddef>
#include <functional>

#include "common/Todo.hpp"
#include "data_structures/ChainingHashTable.hpp"

// Map ADT backed by your ChainingHashTable.
// After the AVL tree, write a TreeMap with the same interface.

template<typename Key, typename Value, typename Hash = std::hash<Key>>
class HashMap
{
public:
    bool insert_or_assign(const Key& key, Value value) { DSA_TODO(key, value); }
    Value& operator[](const Key& key) { DSA_TODO(key); }   // default-inserts when missing
    Value& at(const Key& key) { DSA_TODO(key); }           // throws std::out_of_range
    const Value& at(const Key& key) const { DSA_TODO(key); }
    bool erase(const Key& key) { DSA_TODO(key); }
    bool contains(const Key& key) const { DSA_TODO(key); }

    std::size_t get_size() const { DSA_TODO(); }
    bool is_empty() const { DSA_TODO(); }

private:
    ChainingHashTable<Key, Value, Hash> table_{};
};
