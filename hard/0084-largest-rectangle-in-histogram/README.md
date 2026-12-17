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
**Runtime:** 15 ms (beats 95.14%)  
**Memory:** 79.4 MB (beats 93.22%)  
**Submitted:** 2026-12-17T04:06:39.720Z  

```cpp
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = static_cast<int>(heights.size());
        stack<int> st; // Stores indices in increasing order of bar height
        int maxArea = 0;

        // Iterate up to n; i == n acts as a height-0 sentinel to flush remaining bars
        for (int i = 0; i <= n; i++) {
            int curHeight = (i == n) ? 0 : heights[i];

            while (!st.empty() && heights[st.top()] >= curHeight) {
                int barHeight = heights[st.top()];
                st.pop();

                int leftBoundary = st.empty() ? -1 : st.top();
                int rightBoundary = i;
                int width = rightBoundary - leftBoundary - 1;

                maxArea = max(maxArea, barHeight * width);
            }

            st.push(i);
        }

        return maxArea;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/largest-rectangle-in-histogram/)