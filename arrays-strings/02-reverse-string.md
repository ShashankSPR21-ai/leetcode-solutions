## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Used the two-pointer technique starting at both ends of the character array (`left = 0` and `right = n - 1`). Swapped characters in-place while moving both pointers inward until they met in the middle.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
In-place swapping avoids allocating any extra array, satisfying the strict O(1) extra memory constraint.
