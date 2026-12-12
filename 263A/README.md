# 263A. Beautiful Matrix

**Platform:** Codeforces

**Problem Link:** https://codeforces.com/problemset/problem/263/A

## Problem Summary

You are given a 5 × 5 matrix containing 24 zeros and exactly one 1.

Your task is to move the 1 to the center of the matrix (third row, third column).

In one move, you can swap two neighboring rows or two neighboring columns.

Find the minimum number of moves required.

## Approach

1. Read the 5 × 5 matrix.
2. Convert the matrix into a single list.
3. Find the index of element 1.
4. Calculate its row using integer division by 5.
5. Calculate its column using modulo 5.
6. Find the Manhattan distance between its position and the center (2, 2).

## Formula

`abs(2 - row) + abs(2 - col)`

## Python Solution

See [solution.py](solution.py).

## Complexity Analysis

- Time Complexity: O(1)
- Space Complexity: O(1)

## Official Problem

https://codeforces.com/problemset/problem/263/A
