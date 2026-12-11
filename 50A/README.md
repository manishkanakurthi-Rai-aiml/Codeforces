
# 50A. Domino Piling

**Platform:** Codeforces

**Problem Link:** https://codeforces.com/problemset/problem/50/A

## Problem Summary

You are given an n × m rectangular board and unlimited 2 × 1 dominoes.

Find the maximum number of dominoes that can be placed without overlapping and without going outside the board.

## Approach

1. Calculate the total number of cells: n × m.
2. Each domino occupies 2 cells.
3. Divide the total number of cells by 2.
4. Use integer division.

## Formula

(n * m) // 2

## Python Solution

```python
n, m = map(int, input().split())
print((n * m) // 2)
```

## Complexity Analysis

- Time Complexity: O(1)
- Space Complexity: O(1)

## Official Problem

[Codeforces 50A - Domino Piling](https://codeforces.com/problemset/problem/50/A)
