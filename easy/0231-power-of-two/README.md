# Power of Two

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `n`, return *`true` if it is a power of two. Otherwise, return `false`*.

An integer `n` is a power of two, if there exists an integer `x` such that `n == 2x`.

 

Original
C++
**Example 1:**

```
Input: n = 1
Output: true
Explanation: 20 = 1

```

**Example 2:**

```
Input: n = 16
Output: true
Explanation: 24 = 16

```

**Example 3:**

```
Input: n = 3
Output: false

```

 

**Constraints:**

- -231 <= n <= 231 - 1

 

**Follow up:** Could you solve it without loops/recursion?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.6 MB (beats 99.18%)  
**Submitted:** 2026-12-03T07:08:18.177Z  

```cpp
class Solution {
public:
bool isPowerOfTwo(int n) {
        // Must be strictly positive, and have exactly one set bit in binary
        return n > 0 && (n & (n - 1)) == 0;
    }

    // // Better O(log n) Iterative Division Approach (great to explain first!)
    // bool isPowerOfTwoDivision(int n) {
    //     if (n <= 0) return false;
    //     while (n % 2 == 0) {
    //         n /= 2;
    //     }
    //     return n == 1;  
    // }
};
```

---

[View on LeetCode](https://leetcode.com/problems/power-of-two/)