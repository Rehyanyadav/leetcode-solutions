# Remove K Digits

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given string num representing a non-negative integer `num`, and an integer `k`, return *the smallest possible integer after removing* `k` *digits from* `num`.

 

Original
C++
**Example 1:**

```
Input: num = "1432219", k = 3
Output: "1219"
Explanation: Remove the three digits 4, 3, and 2 to form the new number 1219 which is the smallest.

```

**Example 2:**

```
Input: num = "10200", k = 1
Output: "200"
Explanation: Remove the leading 1 and the number is 200. Note that the output must not contain leading zeroes.

```

**Example 3:**

```
Input: num = "10", k = 2
Output: "0"
Explanation: Remove all the digits from the number and it is left with nothing which is 0.

```

 

**Constraints:**

- 1 <= k <= num.length <= 105
- num consists of only digits.
- num does not have any leading zeros except for the zero itself.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 79.58%)  
**Memory:** 10.7 MB (beats 97.00%)  
**Submitted:** 2026-12-16T14:00:03.355Z  

```cpp
class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = static_cast<int>(num.size());
        if (k >= n) {
            return "0";
        }

        string st; // Acts as a monotonic increasing stack of digits
        st.reserve(n);

        for (char c : num) {
            // Remove larger previous digits so smaller 'c' can take an earlier position
            while (!st.empty() && k > 0 && st.back() > c) {
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }

        // If removals still remain, drop from the end (smallest place values)
        while (k > 0 && !st.empty()) {
            st.pop_back();
            k--;
        }

        // Skip leading zeros
        size_t start = 0;
        while (start < st.size() && st[start] == '0') {
            start++;
        }

        string ans = st.substr(start);
        return ans.empty() ? "0" : ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/remove-k-digits/)