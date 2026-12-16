# 266A - Stones on the Table

**Problem:** [Codeforces 266A - Stones on the Table](https://codeforces.com/problemset/problem/266/A)

**Tags:** Implementation, Strings

## Question

You are given a sequence of stones, each having a colour represented by a character. Find the minimum number of stones to remove so that no two adjacent stones have the same colour.

## My Approach

1. Read the number of stones `t` and the string `s`.
2. Initialize a counter `n = 0`.
3. Traverse the string using a loop, comparing each character with the next character.
4. If two adjacent characters are equal, increment the counter.
5. Print the counter.

## Technique

Linear Traversal (String Comparison)

## Complexity Analysis

- **Time Complexity: O(n)** – We traverse the string once and compare adjacent characters.
- **Space Complexity: O(1)** – We use constant extra space for the counter and loop variable, excluding the input string.

## C++ Solution

```cpp
#include<iostream>
#include<string>
using namespace std;

int main()
{
    int t;
    string s;
    cin>>t>>s;

    int n = 0;
    for(int i = 0; i+1 < t; i++)
    {
        if(s[i]==s[i+1])
        {
            n += 1;
        }
    }
    cout<<n;
    return 0;
}
```

## Separate Solution File

[View solution.cpp](solution.cpp)
