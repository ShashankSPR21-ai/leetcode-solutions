## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Used a two-pointer compaction approach (`insertPos`) to copy all non-zero elements forward in their original relative order. Once all non-zero elements were placed, filled the remaining positions up to the end of the array with `0`.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Modifies the array in-place without creating a copy, preserving relative ordering of non-zero elements.
