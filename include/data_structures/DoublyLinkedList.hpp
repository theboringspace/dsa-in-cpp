#pragma once

#include <cstddef>
#include <memory>

#include "common/Todo.hpp"

// Doubly linked list.
// Targets: push/pop at both ends O(1), erase given a node O(1).
// Ownership: next is owning (unique_ptr), prev is a non-owning raw pointer.
// Consider sentinel (dummy) head/tail nodes to remove edge cases.

template<typename T>
class DoublyLinkedList
{
public:
    DoublyLinkedList() = default;
    DoublyLinkedList(const DoublyLinkedList& other) { DSA_TODO(other); }
    DoublyLinkedList(DoublyLinkedList&& other) noexcept { DSA_TODO(other); }
    DoublyLinkedList& operator=(DoublyLinkedList other) noexcept { DSA_TODO(other); }
    ~DoublyLinkedList() { /* TODO: iterative teardown */ }

    void push_front(T value) { DSA_TODO(value); }
    void push_back(T value) { DSA_TODO(value); }
    void pop_front() { DSA_TODO(); }
    void pop_back() { DSA_TODO(); }

    void insert_at(std::size_t index, T value) { DSA_TODO(index, value); }
    void erase_at(std::size_t index) { DSA_TODO(index); }
    bool remove_first(const T& value) { DSA_TODO(value); }

    T& front() { DSA_TODO(); }
    T& back() { DSA_TODO(); }
    T& at(std::size_t index) { DSA_TODO(index); }   // walk from the nearer end

    bool contains(const T& value) const { DSA_TODO(value); }
    void reverse() { DSA_TODO(); }
    void clear() { DSA_TODO(); }

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    struct Node
    {
        T value;
        std::unique_ptr<Node> next{ nullptr };
        Node* prev{ nullptr };
    };

    std::unique_ptr<Node> head_{ nullptr };
    Node* tail_{ nullptr };
    std::size_t size_{ 0 };
};
