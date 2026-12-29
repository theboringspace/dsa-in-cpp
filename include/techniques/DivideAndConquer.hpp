#pragma once

#include <cstdint>
#include <vector>

// Divide and conquer: split, solve the parts recursively, combine.
// Write each recurrence down and solve it with the Master theorem.
// (Merge sort, quicksort and binary search also belong here.)

// Theta(n log n). Must match max_subarray_brute on random input.
long long max_subarray_divide_conquer(const std::vector<int>& data);

// Count pairs i < j with data[i] > data[j] in Theta(n log n), piggybacking on merge sort.
std::uint64_t count_inversions(std::vector<int> data);

struct Point
{
    double x{ 0.0 };
    double y{ 0.0 };
};

// Closest pair of points in Theta(n log n). Returns the distance.
double closest_pair_distance(std::vector<Point> points);

// Karatsuba: three half-size multiplications instead of four.
// Write both recurrences and compare.
std::vector<int> multiply_polynomials(const std::vector<int>& a, const std::vector<int>& b);
