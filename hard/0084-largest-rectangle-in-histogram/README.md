# Largest Rectangle in Histogram

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an array of integers `heights` representing the histogram's bar height where the width of each bar is `1`, return *the area of the largest rectangle in the histogram*.

 

Original
C++
**Example 1:**

```
Input:vector<int> heights = {2, 1, 5, 6, 2, 3};Output: 10
Explanation: The above is a histogram where width of each bar is 1.
The largest rectangle is shown in the red area, which has an area = 10 units.

```

**Example 2:**

```
Input:vector<int> heights = {2, 4};Output: 4

```

 

**Constraints:**

- 1 <= heights.length <= 105
- 0 <= heights[i] <= 104

## Solution

**Language:** C++  
**Runtime:** 11 ms (beats 96.78%)  
**Memory:** 83.3 MB (beats 45.09%)  
**Submitted:** 2026-12-17T05:46:56.526Z  

```cpp
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
 int n = heights.size();
        vector<int> stack;
        int best = 0;
        for (int i = 0; i <= n; i++) {
            int cur = i == n ? 0 : heights[i];
            while (!stack.empty() && cur < heights[stack.back()]) {
                int h = heights[stack.back()];
                stack.pop_back();
                int width = stack.empty() ? i : i - stack.back() - 1;
                best = max(best, h * width);
            }
            stack.push_back(i);
        }
        return best;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/largest-rectangle-in-histogram/)