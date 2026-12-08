## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Initialized `prefix` as the first string in the list and compared it against each subsequent string. Whenever a string did not start with `prefix`, shortened `prefix` by one character from the end until it matched or became empty.

### Complexity
- Time: O(S) where S is the sum of all characters in all strings
- Space: O(1)

### Notes
Early exit when `prefix` becomes empty avoids unnecessary comparisons on remaining words.
