# Asteroid Collision

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

We are given an array `asteroids` of integers representing asteroids in a row. The indices of the asteroid in the array represent their relative position in space.

For each asteroid, the absolute value represents its size, and the sign represents its direction (positive meaning right, negative meaning left). Each asteroid moves at the same speed.

Find out the state of the asteroids after all collisions. If two asteroids meet, the smaller one will explode. If both are the same size, both will explode. Two asteroids moving in the same direction will never meet.

 

Original
C++
**Example 1:**

```
Input: asteroids = [5,10,-5]
Output: [5,10]
Explanation: The 10 and -5 collide resulting in 10. The 5 and 10 never collide.

```

**Example 2:**

```
Input: asteroids = [8,-8]
Output: []
Explanation: The 8 and -8 collide exploding each other.

```

**Example 3:**

```
Input: asteroids = [10,2,-5]
Output: [10]
Explanation: The 2 and -5 collide resulting in -5. The 10 and -5 collide resulting in 10.

```

**Example 4:**

```
Input: asteroids = [3,5,-6,2,-1,4]​​​​​​​
Output: [-6,2,4]
Explanation: The asteroid -6 makes the asteroid 3 and 5 explode, and then continues going left. On the other side, the asteroid 2 destroys -1. Since 2 and 4 are both moving right, they never collide.

```

 

**Constraints:**

- 2 <= asteroids.length <= 104
- -1000 <= asteroids[i] <= 1000
- asteroids[i] != 0

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 21.4 MB (beats 88.90%)  
**Submitted:** 2026-12-14T04:27:57.993Z  

```cpp
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st; // Acts as a stack and directly holds the final answer

        for (int a : asteroids) {
            if (a > 0) {
                st.push_back(a);
            } else {
                // Destroy smaller right-moving asteroids on top of the stack
                while (!st.empty() && st.back() > 0 && st.back() < -a) {
                    st.pop_back();
                }

                // Exact same magnitude: both asteroids explode
                if (!st.empty() && st.back() == -a) {
                    st.pop_back();
                }
                // Safe to survive if no right-moving asteroid blocks 'a'
                else if (st.empty() || st.back() < 0) {
                    st.push_back(a);
                }
            }
        }

        return st;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/asteroid-collision/)