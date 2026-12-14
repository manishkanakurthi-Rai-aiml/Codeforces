# 339A - Helpful Maths

**Codeforces:** [339A - Helpful Maths](https://codeforces.com/problemset/problem/339/A)

## Tags
- Sorting
- Strings
- Implementation
- Greedy

## Question

You are given a mathematical expression containing numbers 1, 2 and 3, separated by `+` signs.

Rearrange the numbers in non-decreasing order and print the resulting expression.

**Example:**

Input:
```text
3+2+1
```

Output:
```text
1+2+3
```

## My Approach

1. Read the input as a string using `cin`.
2. Create an integer vector `v` to store the numbers.
3. Use a range-based for loop to traverse each character in the string.
4. Check whether the character is not equal to `+`.
5. Convert the character into an integer using `i-'0'`.
6. Insert the converted integer into the vector using `push_back()`.
7. Sort the vector using `sort(v.begin(), v.end())`.
8. Traverse the sorted vector using an index-based for loop.
9. Print `+` between the numbers, ensuring that no extra `+` is printed before the first number or after the last number.

## Technique

**Sorting + String Traversal + Vector**

## Complexity Analysis

Let `n` be the length of the input string and `m` be the number of digits.

- **Time Complexity: O(n + m log m)**
  - O(n) to traverse the input string and extract the numbers.
  - O(m log m) to sort the vector.
  - O(m) to print the sorted numbers.
  - Overall: O(n + m log m).

- **Space Complexity: O(m)**
  - The vector stores all the extracted numbers.

## C++ Solution

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin>>s;
    
    vector<int> v;
    
    for(char i : s)
    {
        if(i != '+')
        {
            v.push_back(i-'0');
        }
    }
    
    sort(v.begin(), v.end());
    
    for(int j=0; j<v.size(); j++)
    {
        if(j>0)
        {
            cout<<'+';
        }
        cout<<v[j];
    }
}
```
