# 344A - Magnets

**Problem:** [Codeforces 344A - Magnets](https://codeforces.com/problemset/problem/344/A)

**Tags:** Implementation

## Question

You are given `n` magnets placed one after another in a row, each represented by a two-character string (`"10"` or `"01"`). Adjacent magnets with the same orientation attract and stay in the same group, while adjacent magnets with different orientations repel and form a new group. Find the total number of magnet groups.

## My Approach

1. Read the number of magnets `n` and the first magnet's orientation `preves`.
2. Initialize `group = 1` since the first magnet starts the first group.
3. Loop `n - 1` times to read each subsequent magnet `current`.
4. If `current != preves`, increment `group` by 1.
5. Update `preves = current` for the next comparison.
6. Print `group`.

## Technique

Linear Traversal (Adjacent Element Comparison)

## Complexity Analysis

- **Time Complexity: O(n)** – We read and compare each of the `n` magnets once.
- **Space Complexity: O(1)** – Only constant extra space is used to store the previous and current magnet strings and the group counter.

## C++ Solution

```cpp
#include<iostream>
#include<string>
using namespace std;

int main()
{
    int n;
    cin>>n;
    
    string preves;
    cin>>preves;
    
    int group = 1;
    for(int i = 0; i < n-1; i++)
    {
        string current;
        cin>>current;
        
        if(current != preves)
        {
            group += 1;
        }
        preves = current;
    }
    
    cout<<group;
    
    return 0;
}
```

## Separate Solution File

[View solution.cpp](solution.cpp)
