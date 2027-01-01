# 112A. Petya and Strings

Codeforces: [https://codeforces.com/problemset/problem/112/A](https://codeforces.com/problemset/problem/112/A)

## Tags

Strings, Implementation, Lexicographical Comparison, Case Conversion

## Question

Little Petya wants to compare two strings lexicographically. Both strings contain uppercase and lowercase Latin letters.

The comparison must be case-insensitive, meaning uppercase and lowercase versions of the same letter are considered equal.

Print:
- `-1` if the first string is smaller.
- `1` if the first string is greater.
- `0` if both strings are equal.

## My Approach

I used lowercase conversion and Python's built-in string comparison to compare both strings without considering uppercase and lowercase differences.

1. Read the first string and convert it to lowercase using `.lower()`.
2. Read the second string and convert it to lowercase.
3. Compare both strings using the equality operator (`==`).
4. If both strings are equal, print `0`.
5. Otherwise, compare them using the greater-than operator (`>`).
6. If the first string is greater, print `1`.
7. Otherwise, print `-1`.

Python compares strings lexicographically, character by character, and determines the result based on the first differing character.

Converting both strings to lowercase ensures that the comparison is case-insensitive.

## Technique

- String Manipulation
- Case Conversion
- Lexicographical Comparison
- Built-in String Comparison

## Complexity

- **Time:** O(n) — converting both strings to lowercase and comparing them takes linear time.
- **Space:** O(n) — lowercase string copies require additional space.

Where `n` is the length of each string.

## Python

```python
s1 = input().lower()
s2 = input().lower()

if s1 == s2:
    print(0)
elif s1 > s2:
    print(1)
else:
    print(-1)
```
