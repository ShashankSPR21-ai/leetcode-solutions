## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Used a LIFO `stack<char>` to push opening brackets as they appear. Whenever a closing bracket is encountered, checked that the stack is non-empty and its top element matches the corresponding opening bracket before popping.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Checking `st.empty()` both before popping (to catch extra closing brackets) and at the end (to catch unclosed opening brackets) handles all edge cases.
