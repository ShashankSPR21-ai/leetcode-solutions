## Problem: Best Time to Buy and Sell Stock (Easy)
**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Tracked the lowest stock price encountered so far (`minPrice`) in a single pass. At each day, calculated the potential profit `price - minPrice` and updated `maxProfit` whenever a higher profit was found.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
When prices strictly decrease every day, `maxProfit` stays at `0`, handling the no-transaction edge case cleanly.
