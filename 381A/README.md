# 381A - Sereja and Dima

**Problem:** [Codeforces 381A - Sereja and Dima](https://codeforces.com/problemset/problem/381/A)

**Tags:** Greedy, Implementation, Two Pointers

## Question

Sereja and Dima play a game with `n` cards placed in a row, each having a distinct number. Taking turns (Sereja goes first), each player picks either the leftmost or the rightmost remaining card, always greedily choosing the one with the larger value. Find the final scores of Sereja and Dima.

## My Approach

1. Read `n` and store the `n` card values in a vector `a`.
2. Initialize scores `s = 0` (Sereja) and `d = 0` (Dima), and two pointers `left = 0` and `right = n - 1`.
3. Loop while `left <= right`, tracking the `turn` number:
   - Compare `a[left]` and `a[right]`.
   - Pick the larger card and move the corresponding pointer (`left++` or `right--`).
   - Add the card's value to `s` if `turn % 2 == 0`, otherwise to `d`.
4. Print `s` and `d` separated by a space.

## Technique

Two Pointers / Greedy

## Complexity Analysis

- **Time Complexity: O(n)** – Each of the `n` cards is processed once.
- **Space Complexity: O(n)** – Vector `a` stores the `n` card values.

## C++ Solution

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int s = 0, d = 0;
    int left = 0, right = n-1;

    for(int turn = 0; left <= right; turn++)
    {
        if(a[left] > a[right])
        {
            if(turn % 2 == 0)
            {
                s += a[left];
            }else
             {
                 d += a[left];
             }
            left++;
        }
        else
        {
            if(turn % 2 == 0)
            {
                s += a[right];
            }else
             {   
                 d += a[right];
             }
            right--;
        }
    }

    cout << s << " " << d;

    return 0;
}
```

## Separate Solution File

[View solution.cpp](solution.cpp)
