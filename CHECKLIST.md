# Checklist

Detailed progress tracker for [IMPLEMENT_LIST.md](IMPLEMENT_LIST.md). Phases are in a suggested
learning order: each one builds on structures from the earlier phases.

**An item is done when:**
1. No `DSA_TODO(...)` is left in its files (`grep -rn DSA_TODO include src` shows what remains).
2. It works for normal cases **and** edge cases: empty, one element, duplicates, very large input.
3. You wrote its time and space complexity in the file's header comment, and can explain why.

Templates are header-only (`include/`). Non-template code declares in `include/` and defines in `src/`.

---

## Phase 1: Foundations

- [ ] **Big-O, Big-Theta and Big-Omega analysis**: `include/foundations/Complexity.hpp`, `src/foundations/Complexity.cpp`
  - [ ] Fill in the bounds for all 7 functions
  - [ ] Time 2-3 of them on growing `n` and check the growth matches your answer
- [ ] **Recursion and recurrence relations**: `include/foundations/Recursion.hpp`, `src/foundations/Recursion.cpp`
  - [ ] `factorial`, `fibonacci_naive`, `power_fast`, `sum_of_digits`
  - [ ] `reverse_string`, `is_palindrome`
  - [ ] `towers_of_hanoi` (prove 2^n - 1 moves)
  - [ ] Write and solve the recurrence for every function

## Phase 2: Linear data structures

- [ ] **Arrays and dynamic arrays**
  - [ ] `FixedArray.hpp`: `at`, `operator[]`, `front`, `back`, `fill`, iterators
  - [x] `DynamicArray.hpp`: `push_back`, `pop_back`, `at`, growth, copy, move
  - [ ] `DynamicArray.hpp`: `operator=` returns `DynamicArray&`, move assignment, `operator[]`
  - [ ] `DynamicArray.hpp`: `insert(i, v)`, `erase(i)`, `reserve`, `shrink_to_fit`, `clear`, `begin`/`end`
  - [ ] Explain why doubling gives amortized O(1) `push_back` and growing by +1 does not
- [ ] **Linked lists**
  - [ ] `SinglyLinkedList.hpp`: push/pop, `insert_at`, `erase_at`, `reverse`, iterative destructor, copy/move
  - [ ] `DoublyLinkedList.hpp`: both ends O(1), `remove_first`, `at` from the nearer end
  - [ ] `CircularLinkedList.hpp`: tail-only design, `rotate`, no leaks
- [ ] **Stacks**: `Stack.hpp` (on `DynamicArray`)
  - [ ] Use it: balanced brackets, evaluate postfix expressions
- [ ] **Queues, deques and circular buffers**
  - [ ] `Queue.hpp` (on `SinglyLinkedList`)
  - [ ] `CircularBuffer.hpp`: full vs. empty, `push_back_overwrite`
  - [ ] `Deque.hpp`: growable ring buffer

## Phase 3: Searching and sorting

- [ ] **Linear search**: `searching/LinearSearch.hpp` (`linear_search`, `_if`, `_all`)
- [ ] **Binary search**: `searching/BinarySearch.hpp`
  - [ ] iterative, recursive, `lower_bound_index`, `upper_bound_index`, `first_true`
- [ ] **Bubble sort**: `sorting/BubbleSort.hpp` (with early exit)
- [ ] **Selection sort**: `sorting/SelectionSort.hpp`
- [ ] **Insertion sort**: `sorting/InsertionSort.hpp`
- [ ] **Merge sort**: `sorting/MergeSort.hpp` (top-down and bottom-up)
- [ ] **Quicksort**: `sorting/QuickSort.hpp` (Lomuto, Hoare, better pivot choice)
- [ ] **Heapsort**: `sorting/HeapSort.hpp`
- [ ] **Counting, radix and bucket sort**: `CountingSort.hpp`, `RadixSort.hpp`, `BucketSort.hpp`
- [ ] Fill in the comparison table:

| Algorithm | Best | Average | Worst | Space | Stable? | In place? |
|---|---|---|---|---|---|---|
| Bubble | | | | | | |
| Selection | | | | | | |
| Insertion | | | | | | |
| Merge | | | | | | |
| Quick | | | | | | |
| Heap | | | | | | |
| Counting | | | | | | |
| Radix | | | | | | |
| Bucket | | | | | | |

## Phase 4: Hashing

- [ ] **Hash tables**
  - [ ] `HashFunctions.hpp/.cpp`: `djb2`, `fnv1a`, `polynomial_rolling`, division and multiplication methods
  - [ ] `ChainingHashTable.hpp`: insert, find, erase, rehash on load factor
  - [ ] `OpenAddressingHashTable.hpp`: linear, then quadratic and double hashing, tombstones
  - [ ] Measure average probe length at load factors 0.5, 0.7, 0.9
- [ ] **Sets and maps**
  - [ ] `HashSet.hpp`: insert/erase/contains, union, intersection, difference, subset
  - [ ] `HashMap.hpp`: `operator[]`, `at`, `insert_or_assign`, erase
  - [ ] (after Phase 5) `TreeSet`/`TreeMap` on your AVL tree, same interface

## Phase 5: Trees

- [ ] **Binary trees and tree traversals**: `BinaryTree.hpp`
  - [ ] pre/in/post-order (recursive), pre/in-order (iterative), level order
  - [ ] `tree_height`, `tree_size`, `mirror`
- [ ] **Binary search trees**: `BinarySearchTree.hpp`
  - [ ] insert, contains, erase (3 cases), min/max, successor/predecessor
  - [ ] Show the height degenerating on sorted input
- [ ] **Self-balancing trees**
  - [ ] `AVLTree.hpp`: rotations, rebalance, insert, erase, `is_valid`
  - [ ] `RedBlackTree.hpp`: rotations, insert fix-up, `is_valid`, erase (stretch goal)
- [ ] **Heaps and priority queues**
  - [ ] `BinaryHeap.hpp`: sift up/down, O(n) heapify constructor
  - [ ] `PriorityQueue.hpp` (min-queue on your heap)
- [ ] **B-trees and B+ trees**
  - [ ] `BTree.hpp`: search, insert with splits, `is_valid`, erase
  - [ ] `BPlusTree.hpp`: insert, find, linked leaves, `range`, erase
- [ ] **Tries**: `Trie.hpp/.cpp` (insert, contains, starts_with, erase with pruning, autocomplete)

## Phase 6: Graphs

- [ ] **Graphs**
  - [ ] `GraphTypes.hpp` (already done: shared types)
  - [ ] `AdjacencyListGraph.hpp/.cpp`
  - [ ] `AdjacencyMatrixGraph.hpp/.cpp`
  - [ ] Write down the space and operation costs of each representation
- [ ] **Disjoint sets (union-find)**: `DisjointSet.hpp/.cpp` (path compression and union by size)

## Phase 7: Graph algorithms (`graph_algorithms/`)

- [ ] `ShortestPaths.hpp/.cpp`: `reconstruct_path` (used by Dijkstra and Bellman-Ford)
- [ ] **Breadth-first search**: `BreadthFirstSearch` (order, distances, shortest path)
- [ ] **Depth-first search**: `DepthFirstSearch` (recursive, iterative, `has_cycle`, components)
- [ ] **Topological sort**: `TopologicalSort` (Kahn and DFS, cycle detection)
- [ ] **Dijkstra's shortest path**: `Dijkstra` (uses your `PriorityQueue`)
- [ ] **Bellman-Ford**: `BellmanFord` (negative-cycle detection)
- [ ] **Floyd-Warshall**: `FloydWarshall` (uses `AdjacencyMatrixGraph`)
- [ ] **Prim's minimum spanning tree**: `PrimMST`
- [ ] **Kruskal's minimum spanning tree**: `KruskalMST` (uses your `DisjointSet`)

## Phase 8: Design techniques (`techniques/`)

- [ ] **Brute force**: `BruteForce` (string search, max subarray, subset sum, two-sum)
- [ ] **Divide and conquer**: `DivideAndConquer` (max subarray, inversions, closest pair, Karatsuba)
- [ ] **Greedy algorithms**: `Greedy` (activity selection, fractional knapsack, coin change, Huffman)
- [ ] **Dynamic programming**: `DynamicProgramming` (fib x2, stairs, coins, 0/1 knapsack, LCS, LIS, edit distance, Kadane)
- [ ] **Backtracking**: `Backtracking` (N-Queens, subsets, permutations, combination sum, Sudoku)
- [ ] Cross-check: on random inputs, max subarray gives the same answer by brute force, D&C, and Kadane
- [ ] Cross-check: find where greedy and DP coin change disagree
