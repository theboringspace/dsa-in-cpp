#pragma once

#include <cstddef>
#include <memory>

#include "common/Todo.hpp"

// Singly linked list.
// Targets: push_front/pop_front O(1), push_back O(1) via tail_, index ops O(n).
// Gotcha: the default destructor of a unique_ptr chain is recursive and can
// overflow the stack on very long lists. Write an iterative destructor.

template<typename T>
class SinglyLinkedList
{
public:
    SinglyLinkedList() = default;
    SinglyLinkedList(const SinglyLinkedList& other) { DSA_TODO(other); }
    SinglyLinkedList(SinglyLinkedList&& other) noexcept { DSA_TODO(other); }
    SinglyLinkedList& operator=(SinglyLinkedList other) noexcept { DSA_TODO(other); }
    ~SinglyLinkedList() { /* TODO: iterative teardown */ }

    void push_front(T value) { DSA_TODO(value); }
    void push_back(T value) { DSA_TODO(value); }
    void pop_front() { DSA_TODO(); }

    void insert_at(std::size_t index, T value) { DSA_TODO(index, value); }
    void erase_at(std::size_t index) { DSA_TODO(index); }

    T& front() { DSA_TODO(); }
    const T& front() const { DSA_TODO(); }
    T& back() { DSA_TODO(); }
    const T& back() const { DSA_TODO(); }
    T& at(std::size_t index) { DSA_TODO(index); }

    bool contains(const T& value) const { DSA_TODO(value); }
    void reverse() { DSA_TODO(); }   // in place, O(n) time, O(1) extra space
    void clear() { DSA_TODO(); }

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    struct Node
    {
        T value;
        std::unique_ptr<Node> next{ nullptr };
    };

    std::unique_ptr<Node> head_{ nullptr };
    Node* tail_{ nullptr };   // non-owning
    std::size_t size_{ 0 };
};
