# 791A - Bear and Big Brother

**Problem:** [Codeforces 791A - Bear and Big Brother](https://codeforces.com/problemset/problem/791/A)

**Tags:** Implementation

## Question

Limak and Bob have weights `a` and `b` respectively (`a <= b`). Every year, Limak's weight triples (`a *= 3`) and Bob's weight doubles (`b *= 2`). Find the number of full years after which Limak becomes strictly heavier than Bob (`a > b`).

## My Approach

1. Read the initial weights `a` and `b`.
2. Initialize a year counter `sum = 0`.
3. While `a <= b`:
   - Multiply `a` by `3`.
   - Multiply `b` by `2`.
   - Increment `sum` by `1`.
4. Print `sum`.

## Technique

Simulation (Iterative Multiplication)

## Complexity Analysis

- **Time Complexity: O(log(b / a))** – In each iteration, the ratio `a / b` grows by a factor of `3 / 2`, so the loop finishes in a logarithmic number of steps (at most a handful of iterations for the given constraints).
- **Space Complexity: O(1)** – Only scalar integer variables are used.

## C++ Solution

```cpp
#include <iostream>
using namespace std;

int main()
{
    int a,b;
    cin>>a>>b;
    
    int sum = 0;
    while(a<=b)
    {
        a *= 3;
        b *= 2;
        sum += 1;
    }
    
    cout<<sum;
    
    return 0;
}
```

## Separate Solution File

[View solution.cpp](solution.cpp)
