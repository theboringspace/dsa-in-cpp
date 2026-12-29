#pragma once

#include <cstddef>
#include <functional>
#include <optional>
#include <utility>
#include <vector>

#include "common/Todo.hpp"

// Hash table with open addressing.
// Implement linear probing first, then add quadratic probing and double
// hashing and compare probe counts at load factors 0.5, 0.7, 0.9.
// Gotcha: erase must leave a tombstone, or later lookups stop too early.

enum class ProbeStrategy
{
    Linear,
    Quadratic,
    DoubleHashing,
};

template<typename Key, typename Value, typename Hash = std::hash<Key>>
class OpenAddressingHashTable
{
public:
    explicit OpenAddressingHashTable(ProbeStrategy strategy = ProbeStrategy::Linear)
    :   strategy_{ strategy }
    {
    }

    bool insert_or_assign(const Key& key, Value value) { DSA_TODO(key, value); }
    Value* find(const Key& key) { DSA_TODO(key); }
    const Value* find(const Key& key) const { DSA_TODO(key); }
    bool erase(const Key& key) { DSA_TODO(key); }
    bool contains(const Key& key) const { DSA_TODO(key); }

    double load_factor() const { DSA_TODO(); }   // count tombstones too: they occupy slots
    std::size_t get_capacity() const { return slots_.size(); }
    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    struct Slot
    {
        std::optional<std::pair<Key, Value>> entry{};
        bool tombstone{ false };
    };

    static constexpr std::size_t kDefaultCapacity{ 16 };
    static constexpr double kMaxLoadFactor{ 0.7 };

    std::size_t probe(const Key& key, std::size_t attempt) const { DSA_TODO(key, attempt); }
    void grow() { DSA_TODO(); }

    std::vector<Slot> slots_ = std::vector<Slot>(kDefaultCapacity);
    std::size_t size_{ 0 };
    std::size_t tombstones_{ 0 };
    ProbeStrategy strategy_{ ProbeStrategy::Linear };
    Hash hasher_{};
};
