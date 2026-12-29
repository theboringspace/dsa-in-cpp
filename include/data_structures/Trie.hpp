#pragma once

#include <array>
#include <cstddef>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

// Prefix tree over lowercase 'a'-'z'.
// Targets: insert/contains/starts_with O(L), where L is the word length,
// whatever the number of stored words.
// Exercise: swap the fixed array for a map to support any character, and
// compare the memory each version uses.

class Trie
{
public:
    void insert(std::string_view word);
    bool contains(std::string_view word) const;
    bool starts_with(std::string_view prefix) const;
    bool erase(std::string_view word);   // prune nodes that become useless
    std::vector<std::string> words_with_prefix(std::string_view prefix) const;   // autocomplete

    std::size_t get_size() const { return size_; }
    bool is_empty() const { return size_ == 0; }

private:
    static constexpr std::size_t kAlphabetSize{ 26 };

    struct Node
    {
        std::array<std::unique_ptr<Node>, kAlphabetSize> children{};
        bool is_end_of_word{ false };
    };

    std::unique_ptr<Node> root_{ std::make_unique<Node>() };
    std::size_t size_{ 0 };
};
