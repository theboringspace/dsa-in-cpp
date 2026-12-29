#include "foundations/Complexity.hpp"

// For each function write the tightest bounds you can justify.
// Remember: O is an upper bound, Omega a lower bound, Theta both at once.
// Where best and worst case differ, give each separately.

// Time:  O(?)  Omega(?)  Theta(?)
// Space: O(?)
// Why:
long long sum_all(const std::vector<int>& data)
{
    long long total{ 0 };
    for (int x : data)
        total += x;
    return total;
}

// Time:  O(?)  Omega(?)  Theta(?)
// Space: O(?)
// Why:
bool contains_duplicate(const std::vector<int>& data)
{
    for (std::size_t i{ 0 }; i < data.size(); ++i)
        for (std::size_t j{ i + 1 }; j < data.size(); ++j)
            if (data[i] == data[j])
                return true;
    return false;
}

// Time:  O(?)  Omega(?)  Theta(?)
// Why:
std::size_t count_halvings(std::size_t n)
{
    std::size_t steps{ 0 };
    while (n > 1) {
        n /= 2;
        ++steps;
    }
    return steps;
}

// Time:  O(?)  Omega(?)  Theta(?)
// Hint: count the exact number of inner iterations as a sum, then simplify.
long long triangular_loops(std::size_t n)
{
    long long count{ 0 };
    for (std::size_t i{ 0 }; i < n; ++i)
        for (std::size_t j{ 0 }; j < i; ++j)
            ++count;
    return count;
}

// Best case:  Theta(?)   Worst case: Theta(?)
// Can you state a single Theta for the whole function? Why or why not?
bool early_exit_search(const std::vector<int>& data, int target)
{
    for (int x : data)
        if (x == target)
            return true;
    return false;
}

// Time:  Theta(?)
long long nested_log_loop(std::size_t n)
{
    long long count{ 0 };
    for (std::size_t i{ 0 }; i < n; ++i)
        for (std::size_t j{ 1 }; j < n; j *= 2)
            ++count;
    return count;
}

// Time:  Theta(?)   (in terms of both n and m)
long long two_independent_loops(std::size_t n, std::size_t m)
{
    long long count{ 0 };
    for (std::size_t i{ 0 }; i < n; ++i)
        ++count;
    for (std::size_t j{ 0 }; j < m; ++j)
        ++count;
    return count;
}
