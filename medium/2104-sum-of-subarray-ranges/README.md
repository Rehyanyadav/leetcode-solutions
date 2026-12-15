# Sum of Subarray Ranges

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`. The **range** of a subarray of `nums` is the difference between the largest and smallest element in the subarray.

Return *the **sum of all** subarray ranges of *`nums`*.*

A subarray is a contiguous **non-empty** sequence of elements within an array.

 

Original
C++
**Example 1:**

```
Input: nums = [1,2,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0 
[2], range = 2 - 2 = 0
[3], range = 3 - 3 = 0
[1,2], range = 2 - 1 = 1
[2,3], range = 3 - 2 = 1
[1,2,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
```

**Example 2:**

```
Input: nums = [1,3,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0
[3], range = 3 - 3 = 0
[3], range = 3 - 3 = 0
[1,3], range = 3 - 1 = 2
[3,3], range = 3 - 3 = 0
[1,3,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.

```

**Example 3:**

```
Input: nums = [4,-2,-3,4,1]
Output: 59
Explanation: The sum of all subarray ranges of nums is 59.

```

 

**Constraints:**

- 1 <= nums.length <= 1000
- -109 <= nums[i] <= 109

 

**Follow-up:** Could you find a solution with `O(n)` time complexity?

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 69.91%)  
**Memory:** 15.9 MB (beats 28.32%)  
**Submitted:** 2026-12-15T03:46:35.938Z  

```cpp
class Solution {
private:
    long long sumSubarrayMins(const vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> pse(n, -1), nse(n, n);
        stack<int> st;

        // Previous strictly smaller element index (left to right)
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if (!st.empty()) pse[i] = st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next smaller-or-equal element index (right to left)
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            if (!st.empty()) nse[i] = st.top();
            st.push(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long leftChoices = i - pse[i];
            long long rightChoices = nse[i] - i;
            total += static_cast<long long>(nums[i]) * leftChoices * rightChoices;
        }
        return total;
    }

    long long sumSubarrayMaxs(const vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> pge(n, -1), nge(n, n);
        stack<int> st;

        // Previous strictly greater element index (left to right)
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if (!st.empty()) pge[i] = st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next greater-or-equal element index (right to left)
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            if (!st.empty()) nge[i] = st.top();
            st.push(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long leftChoices = i - pge[i];
            long long rightChoices = nge[i] - i;
            total += static_cast<long long>(nums[i]) * leftChoices * rightChoices;
        }
        return total;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/sum-of-subarray-ranges/)