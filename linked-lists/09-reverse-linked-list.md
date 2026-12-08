## Problem: Reverse Linked List (Easy)
**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Used three pointers (`prev`, `curr`, and `nxt`) to iteratively reverse the `next` pointer of each node in-place as we traverse the linked list once.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Handling `nullptr` (an empty list) or a single-node list works seamlessly without extra checks because the `while` loop simply skips execution and returns `prev` (`nullptr`).
