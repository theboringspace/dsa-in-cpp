#include "data_structures/HashFunctions.hpp"

#include "common/Todo.hpp"

std::uint64_t djb2(std::string_view text) { DSA_TODO(text); }

std::uint64_t fnv1a(std::string_view text) { DSA_TODO(text); }

std::uint64_t polynomial_rolling(std::string_view text, std::uint64_t base, std::uint64_t modulus)
{
    DSA_TODO(text, base, modulus);
}

std::size_t division_method(std::uint64_t key, std::size_t bucket_count)
{
    DSA_TODO(key, bucket_count);
}

std::size_t multiplication_method(std::uint64_t key, std::size_t bucket_count)
{
    DSA_TODO(key, bucket_count);
}
