# Number of 1 Bits

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a positive integer `n`, write a function that returns the number of set bits in its binary representation (also known as the Hamming weight).

 

Original
C++
**Example 1:**

**Input:** n = 11

**Output:** 3

**Explanation:**

The input binary string **1011** has a total of three set bits.

**Example 2:**

**Input:** n = 128

**Output:** 1

**Explanation:**

The input binary string **10000000** has a total of one set bit.

**Example 3:**

**Input:** n = 2147483645

**Output:** 30

**Explanation:**

The input binary string **1111111111111111111111111111101** has a total of thirty set bits.

 

**Constraints:**

- 1 <= n <= 231 - 1

 

**Follow up:** If this function is called many times, how would you optimize it?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8 MB (beats 92.88%)  
**Submitted:** 2026-12-02T08:18:59.051Z  

```cpp
class Solution {
public:
    int hammingWeight(int n) {
        int result = 0;
      
       while(n>0){
        result++;
        n = n & (n-1);

       }
        return result;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-1-bits/)