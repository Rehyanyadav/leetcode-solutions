# Divide Two Integers

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integers `dividend` and `divisor`, divide two integers **without** using multiplication, division, and mod operator.

The integer division should truncate toward zero, which means losing its fractional part. For example, `8.345` would be truncated to `8`, and `-2.7335` would be truncated to `-2`.

Return *the **quotient** after dividing *`dividend`* by *`divisor`.

**Note: **Assume we are dealing with an environment that could only store integers within the **32-bit** signed integer range: `[−231, 231 − 1]`. For this problem, if the quotient is **strictly greater than** `231 - 1`, then return `231 - 1`, and if the quotient is **strictly less than** `-231`, then return `-231`.

 

Original
C++
**Example 1:**

```
Input: dividend = 10, divisor = 3
Output: 3
Explanation: 10/3 = 3.33333.. which is truncated to 3.

```

**Example 2:**

```
Input: dividend = 7, divisor = -3
Output: -2
Explanation: 7/-3 = -2.33333.. which is truncated to -2.

```

 

**Constraints:**

- -231 <= dividend, divisor <= 231 - 1
- divisor != 0

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.6 MB (beats 63.18%)  
**Submitted:** 2026-12-04T07:50:36.802Z  

```cpp
class Solution {
public:
    int divide(int dividend, int divisor) {
        // Overflow guard: -2^31 / -1 = +2^31, which overflows 32-bit signed int
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // True if signs differ, false if both positive or both negative
        bool isNegative = (dividend < 0) ^ (divisor < 0);

        long long dvd = llabs(static_cast<long long>(dividend));
        long long dvs = llabs(static_cast<long long>(divisor));
        long long quotient = 0;

        while (dvd >= dvs) {
            int shift = 0;
            // Find largest power of 2 multiple of dvs that fits inside dvd
            while ((dvs << (shift + 1)) <= dvd) {
                shift++;
            }
            quotient += (1LL << shift);
            dvd -= (dvs << shift);
        }

        long long result = isNegative ? -quotient : quotient;
        return static_cast<int>(result);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/divide-two-integers/)