# Sum of Subarray Minimums

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers arr, find the sum of `min(b)`, where `b` ranges over every (contiguous) subarray of `arr`. Since the answer may be large, return the answer **modulo** `109 + 7`.

 

Original
C++
**Example 1:**

```
Input: arr = [3,1,2,4]
Output: 17
Explanation: 
Subarrays are [3], [1], [2], [4], [3,1], [1,2], [2,4], [3,1,2], [1,2,4], [3,1,2,4]. 
Minimums are 3, 1, 2, 4, 1, 1, 2, 1, 1, 1.
Sum is 17.

```

**Example 2:**

```
Input: arr = [11,81,94,43,3]
Output: 444

```

 

**Constraints:**

- 1 <= arr.length <= 3 * 104
- 1 <= arr[i] <= 3 * 104

## Solution

**Language:** C++  
**Runtime:** 80 ms (beats 51.67%)  
**Memory:** 193.2 MB (beats 74.62%)  
**Submitted:** 2026-12-13T06:03:25.731Z  

```cpp
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
// //         //* bruteforce approach
//         int n  = arr.size();
//          long long total = 0;
//          int MOD = 1e9 +7;
// //          for(int i =0; i<n; i++){
// //             for(int j = i ; j<n; j++){
// //                  int mini = INT_MAX;
// //                  for(int k = i; k <=j; k++){
// //                  mini = min(mini ,arr[k]);

// //                  }

            
// //             total = (total +mini ) % MOD;
// //          }
// //          }

// //  return total;




// //* Efficient Approach

// for(int i =0 ; i<n; i++){
//     int currMin = INT_MAX;
//     for(int j = i; j<n; j++){
//         currMin = min(currMin, arr[j]);
//         total = (total +currMin) %MOD;

//     }
// }
// return total;

//     }



    int n = arr.size();
    int MOD = 1e9 + 7;

    vector<int> pse(n), nse(n);
    stack<int> st;

    // Step 1: Previous Smaller Element (PSE)
    for (int i = 0; i < n; i++) {

        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }

        pse[i] = st.empty() ? -1 : st.top();

        st.push(i);
    }

    // Clear stack
    while (!st.empty()) st.pop();

    // Step 2: Next Smaller Element or Equal (NSE)
    for (int i = n - 1; i >= 0; i--) {

        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }

        nse[i] = st.empty() ? n : st.top();

        st.push(i);
    }

    // Step 3: Calculate contribution
    long long total = 0;

    for (int i = 0; i < n; i++) {

        long long leftCount = i - pse[i];
        long long rightCount = nse[i] - i;

        long long contribution =
            (1LL * arr[i] * leftCount % MOD * rightCount) % MOD;

        total = (total + contribution) % MOD;
    }

    return total;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sum-of-subarray-minimums/)