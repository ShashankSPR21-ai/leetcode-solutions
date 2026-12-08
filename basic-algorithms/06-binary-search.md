## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Used iterative binary search with `left` and `right` boundary pointers on the sorted array. Computed `mid = left + (right - left) / 2` to halve the search space at each step until the target was found or the range became empty.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Using `left + (right - left) / 2` instead of `(left + right) / 2` prevents integer overflow on large arrays.
