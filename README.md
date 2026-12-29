# dsa-in-cpp
All implementations of Data Structures and Algorithms in C++.

- [IMPLEMENT_LIST.md](IMPLEMENT_LIST.md): the topic list
- [CHECKLIST.md](CHECKLIST.md): detailed progress tracker, in suggested learning order
- [STYLE.md](STYLE.md): code style

## Layout

```
include/
  common/            Todo.hpp: the DSA_TODO(...) placeholder
  foundations/       complexity analysis, recursion
  data_structures/   arrays through union-find (templates are header-only)
  searching/         linear and binary search
  sorting/           all sorts, one header each
  graph_algorithms/  BFS, DFS, topo sort, shortest paths, MSTs
  techniques/        brute force, D&C, greedy, DP, backtracking
src/
  main.cpp           scratch space
  IncludeAllHeaders.cpp  compiles every header so template typos are caught
  <same folders>/    .cpp files for non-template code
```

Every function starts as a stub whose body is `DSA_TODO(args...)`. The stub throws
`NotImplemented("<function name>")` when called. Replace it with your implementation.
To see what's left:

```sh
grep -rn DSA_TODO include src
```

## Build

```sh
cmake -S . -B build -G Ninja
cmake --build build
./build/main
```
