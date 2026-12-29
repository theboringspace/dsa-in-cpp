#pragma once

#include <array>
#include <vector>

// Backtracking: build a solution one choice at a time, and undo a choice
// as soon as it can't lead to a valid solution (pruning).
// The template is: choose -> recurse -> un-choose.

// Each solution lists the queen's column for each row.
std::vector<std::vector<int>> n_queens(int n);

std::vector<std::vector<int>> all_subsets(const std::vector<int>& items);
std::vector<std::vector<int>> all_permutations(const std::vector<int>& items);

// Every combination that sums to target; each candidate may be used more than once.
std::vector<std::vector<int>> combination_sum(const std::vector<int>& candidates, int target);

using SudokuBoard = std::array<std::array<int, 9>, 9>;   // 0 = empty cell

// Fills the board in place. Returns false if it has no solution.
bool solve_sudoku(SudokuBoard& board);
