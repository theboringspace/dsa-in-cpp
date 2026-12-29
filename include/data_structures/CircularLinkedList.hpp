#pragma once

#include <cstddef>

#include "common/Todo.hpp"

// Circular singly linked list: tail_->next is the head.
// Keeping only a tail pointer gives O(1) access to both ends.
// Ownership: a cycle cannot be owned by a chain of unique_ptrs, so this is the
// one structure here that uses raw owning pointers. Break the cycle in the
// destructor and in clear(), or you will leak.

template<typename T>
class CircularLinkedList
{
public:
    CircularLinkedList() = default;
    CircularLinkedList(const CircularLinkedList& other) { DSA_TODO(other); }
    CircularLinkedList& operator=(CircularLinkedList other) noexcept { DSA_TODO(other); }
    ~CircularLinkedList() { /* TODO: break the cycle and free every node */ }

    void push_front(T value) { DSA_TODO(value); }
    void push_back(T value) { DSA_TODO(value); }
    void pop_front() { DSA_TODO(); }

    T& front() { DSA_TODO(); }
    T& back() { DSA_TODO(); }

    void rotate(std::size_t steps) { DSA_TODO(steps); }   // move head forward by steps, O(steps)
    bool contains(const T& value) const { DSA_TODO(value); }
    void clear() { DSA_TODO(); }

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    struct Node
    {
        T value;
        Node* next{ nullptr };
    };

    Node* tail_{ nullptr };
    std::size_t size_{ 0 };
};
