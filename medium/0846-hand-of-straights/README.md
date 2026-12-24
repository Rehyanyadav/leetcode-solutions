# Hand of Straights

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Alice has some number of cards and she wants to rearrange the cards into groups so that each group is of size `groupSize`, and consists of `groupSize` consecutive cards.

Given an integer array `hand` where `hand[i]` is the value written on the `ith` card and an integer `groupSize`, return `true` if she can rearrange the cards, or `false` otherwise.

 

Original
C++
**Example 1:**

```
Input: hand = [1,2,3,6,2,3,4,7,8], groupSize = 3
Output: true
Explanation: Alice's hand can be rearranged as [1,2,3],[2,3,4],[6,7,8]

```

**Example 2:**

```
Input: hand = [1,2,3,4,5], groupSize = 4
Output: false
Explanation: Alice's hand can not be rearranged into groups of 4.

```

 

**Constraints:**

- 1 <= hand.length <= 104
- 0 <= hand[i] <= 109
- 1 <= groupSize <= hand.length

 

**Note:** This question is the same as 1296: https://leetcode.com/problems/divide-array-in-sets-of-k-consecutive-numbers/

## Solution

**Language:** C++  
**Runtime:** 30 ms (beats 89.30%)  
**Memory:** 31.1 MB (beats 78.90%)  
**Submitted:** 2026-12-24T05:53:33.390Z  

```cpp
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
          if (hand.size() % groupSize != 0) {
            return false;
        }

        unordered_map<int, int> cardCounts;
        for (int card : hand) {
            cardCounts[card]++;
        }

        for (int card : hand) {
            int startCard = card;
            
            // Walk backwards to find the absolute start of the consecutive sequence
            while (cardCounts[startCard - 1] > 0) {
                startCard--;
            }

            // Process every sequence starting from startCard up to the current card
            while (startCard <= card) {
                while (cardCounts[startCard] > 0) {
                    for (int i = startCard; i < startCard + groupSize; ++i) {
                        if (cardCounts[i] == 0) {
                            return false;
                        }
                        cardCounts[i]--;
                    }
                }
                startCard++;
            }
        }

        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/hand-of-straights/)