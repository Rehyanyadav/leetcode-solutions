# Count Good Numbers

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

A digit string is **good** if the digits **(0-indexed)** at **even** indices are **even** and the digits at **odd** indices are **prime** (`2`, `3`, `5`, or `7`).

- For example, "2582" is good because the digits (2 and 8) at even positions are even and the digits (5 and 2) at odd positions are prime. However, "3245" is not good because 3 is at an even index but is not even.

Given an integer `n`, return *the **total** number of good digit strings of length *`n`. Since the answer may be large, **return it modulo **`109 + 7`.

A **digit string** is a string consisting of digits `0` through `9` that may contain leading zeros.

 

Original
C++
**Example 1:**

```
Input: n = 1
Output: 5
Explanation: The good numbers of length 1 are "0", "2", "4", "6", "8".

```

**Example 2:**

```
Input: n = 4
Output: 400

```

**Example 3:**

```
Input: n = 50
Output: 564908303

```

 

**Constraints:**

- 1 <= n <= 1015

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.8 MB (beats 79.42%)  
**Submitted:** 2026-11-30T09:52:08.604Z  

```cpp
class Solution {
private:
    static constexpr long long MOD = 1000000007;

    long long modPow(long long base, long long exp) {

        long long result = 1;

        while (exp > 0) {

            if (exp % 2 == 1) {
                result = (result * base) % MOD;
            }

            base = (base * base) % MOD;
            exp = exp / 2;
        }

        return result;
    }

public:
    int countGoodNumbers(long long n) {

        long long evenCount = (n + 1) / 2;
        long long oddCount = n / 2;

        long long fiveWays = modPow(5, evenCount);
        long long fourWays = modPow(4, oddCount);

        return (fiveWays * fourWays) % MOD;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-good-numbers/)