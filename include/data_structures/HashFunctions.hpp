#pragma once

#include <cstddef>
#include <cstdint>
#include <string_view>

// Hash functions: turning keys into well-spread integers.
// Learn: why table sizes are prime or powers of two, and what the avalanche
// effect means. Exercise: hash 10'000 words into 1'000 buckets with each
// function and compare the longest chain.

std::uint64_t djb2(std::string_view text);
std::uint64_t fnv1a(std::string_view text);
std::uint64_t polynomial_rolling(std::string_view text, std::uint64_t base = 31,
                                 std::uint64_t modulus = 1'000'000'009);

// Map an already-hashed integer key onto [0, bucket_count).
std::size_t division_method(std::uint64_t key, std::size_t bucket_count);
std::size_t multiplication_method(std::uint64_t key, std::size_t bucket_count);
