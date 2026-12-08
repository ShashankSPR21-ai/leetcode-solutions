## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Used an `unordered_map` to store each number and its index while iterating through the array once. For every element, we check if `target - nums[i]` already exists in the map to find the matching pair in a single pass.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Learned that storing indices as values in the hash map cleanly handles duplicate elements like `[3, 3]` without reusing the same index.
