# Data Structures and Algorithms (DSA-1)

Core data structures and algorithms in C++, all written from scratch with
manual memory management. 47 programs — lists, sorting, searching,
recursion, problem sets and a graph capstone.

## What's inside

- `linkedlist` — singly linked lists built by hand: insert at
  front/middle/end, delete, traverse (all in `alloperationtogether.cpp`),
  plus circular lists
- `BUBBLE SORT`, `SELECTION SORT`, `Insertion sort` — each in both
  ascending and descending order
- `Searching` — binary search on ascending and descending arrays
- `Recursion` — array sums, counting problems, backtracking practice
- `Problem Set 1`, `problem set 2` — numbered academic problems
- `FINAL` — graph traversals (`bfsdfs.cpp`, `graph.cpp`) and `vector` use

## How to run

```bash
g++ "linkedlist/alloperationtogether.cpp" -o ll && ./ll
g++ "FINAL/bfsdfs.cpp" -o bfsdfs && ./bfsdfs
