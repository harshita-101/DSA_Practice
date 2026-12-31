# Heap & Priority Queue

This folder contains my solutions to Heap and Priority Queue problems for Data Structures and Algorithms (DSA) interview preparation.

## Goal

* Understand Min Heap and Max Heap.
* Learn Priority Queue operations and implementation.
* Solve Top K Elements problems.
* Understand Heap-based Greedy algorithms.
* Learn time and space complexity analysis.
* Practice company-level interview questions.
* Write clean and optimized C++ solutions.

## Problems Solved

| S.No | Problem | Difficulty | Status |
|---|---|---|---|
| 1 | Last Stone Weight | Easy | ✅ |
| 2 | Relative Ranks | Easy | ✅ |
| 3 | Ugly Number 2 | Medium | ✅ |
| 4 | Take Gifts From the Richest Pile | Easy | ✅ |

## Folder Structure

```text
Heap_And_Priority_Queue/
├── README.md
└── Q01.Last_Stone_Weight/
    ├── README.md
    └── last_stone_weight.cpp
└── Q02.Relative_Ranks/
    ├── README.md
    └── relative_ranks.cpp
└── Q03.Ugly_Number_2/
    ├── README.md
    └── ugly_number_2.cpp
└── Q04.Take_Gifts_From_The_Richest_Pile/
    ├── README.md
    └── take_gifts_from_the_richest_pile.cpp
```

## Important Topics to Cover

1. Introduction to Heap
2. Min Heap
3. Max Heap
4. Priority Queue in C++
5. Heap Insertion and Deletion
6. Heapify Algorithm
7. Build Heap
8. Kth Largest and Kth Smallest Elements
9. Top K Frequent Elements
10. Two Heaps Pattern
11. Merge K Sorted Lists
12. Median in a Data Stream
13. Heap-based Greedy Algorithms

## C++ STL – Priority Queue

| Operation | Syntax | Description |
|---|---|---|
| Max Heap | `priority_queue<int> pq;` | Largest element at top |
| Min Heap | `priority_queue<int, vector<int>, greater<int>> pq;` | Smallest element at top |
| Insert | `pq.push(x);` | Insert element |
| Access Top | `pq.top();` | Access highest-priority element |
| Delete | `pq.pop();` | Remove top element |
| Size | `pq.size();` | Number of elements |
| Empty | `pq.empty();` | Check if heap is empty |

## Complexity Analysis

| Operation | Time Complexity |
|---|---|
| Insert | O(log n) |
| Delete Top | O(log n) |
| Access Top | O(1) |
| Build Heap | O(n) |
| Search Element | O(n) |

## Folder Information

**Language:** C++

**Primary Data Structure:** Heap / Priority Queue

**Practice Platform:** LeetCode, GeeksforGeeks

**Focus:** DSA and Technical Interviews