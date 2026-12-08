## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
First checked if both strings have equal lengths, returning `false` immediately if not. Used a fixed-size frequency vector of 26 integers to increment counts for characters in `s` and decrement for `t`, then verified all counts returned to zero.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Using a 26-element array is faster and uses constant space compared to sorting both strings in O(n log n) time.
