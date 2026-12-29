#pragma once

#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

// Recursion and recurrence relations.
// For each function: implement it recursively, then write its recurrence
// T(n) = ... and solve it (substitution, recursion tree, or Master theorem).

// T(n) = ?            Solution: ?
std::uint64_t factorial(unsigned n);

// T(n) = ?            Solution: ?   (why is this so slow? see dynamic programming)
std::uint64_t fibonacci_naive(unsigned n);

// Compute base^exp by halving exp each call.
// T(n) = ?            Solution: ?
long long power_fast(long long base, unsigned exp);

// T(n) = ?            Solution: ?
int sum_of_digits(unsigned long long n);

// T(n) = ?            Solution: ?
std::string reverse_string(std::string_view text);

// T(n) = ?            Solution: ?
bool is_palindrome(std::string_view text);

struct HanoiMove
{
    int disk{ 0 };
    char from{ 'A' };
    char to{ 'C' };
};

// T(n) = ?            Solution: ?   (also prove the move count is 2^n - 1)
std::vector<HanoiMove> towers_of_hanoi(int disks, char from = 'A', char to = 'C', char via = 'B');
