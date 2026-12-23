# Longest Substring Without Repeating Characters (C++)

Find the length of the longest substring in which no character repeats. This is LeetCode problem 3.

## Approach

Sliding window. Remember the last position of every character; when a repeat falls inside the window, jump the left edge just past its previous position.

- Time: O(n)
- Space: O(1), a fixed table of 256 entries

## Run the tests

```sh
g++ -std=c++17 -Wall -Wextra -o test test.cpp && ./test
```
