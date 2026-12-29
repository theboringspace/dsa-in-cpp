#pragma once

#include <cstddef>
#include <functional>
#include <utility>
#include <vector>

#include "common/Todo.hpp"

// Hash table with separate chaining.
// Targets: average O(1) insert/find/erase; O(n) worst case.
// Rehash (double the buckets) when load_factor() exceeds kMaxLoadFactor.
// Exercise: swap the inner std::vector for your own SinglyLinkedList.

template<typename Key, typename Value, typename Hash = std::hash<Key>>
class ChainingHashTable
{
public:
    ChainingHashTable() = default;
    explicit ChainingHashTable(std::size_t bucket_count) { DSA_TODO(bucket_count); }

    // Returns true if the key was newly inserted, false if it was overwritten.
    bool insert_or_assign(const Key& key, Value value) { DSA_TODO(key, value); }
    Value* find(const Key& key) { DSA_TODO(key); }   // nullptr when absent
    const Value* find(const Key& key) const { DSA_TODO(key); }
    bool erase(const Key& key) { DSA_TODO(key); }
    bool contains(const Key& key) const { DSA_TODO(key); }

    void rehash(std::size_t new_bucket_count) { DSA_TODO(new_bucket_count); }
    double load_factor() const { DSA_TODO(); }
    std::size_t bucket_count() const { return buckets_.size(); }
    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    static constexpr std::size_t kDefaultBuckets{ 8 };
    static constexpr double kMaxLoadFactor{ 1.0 };

    std::size_t bucket_index(const Key& key) const { DSA_TODO(key); }

    std::vector<std::vector<std::pair<Key, Value>>> buckets_ =
        std::vector<std::vector<std::pair<Key, Value>>>(kDefaultBuckets);
    std::size_t size_{ 0 };
    Hash hasher_{};
};
