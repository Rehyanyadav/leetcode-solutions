# Min Stack

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Design a stack that supports push, pop, top, and retrieving the minimum element in constant time.

Implement the `MinStack` class:

- MinStack() initializes the stack object.
- void push(int value) pushes the element value onto the stack.
- void pop() removes the element on the top of the stack.
- int top() gets the top element of the stack.
- int getMin() retrieves the minimum element in the stack.

You must implement a solution with `O(1)` time complexity for each function.

 

**Example 1:**

```
Input
["MinStack","push","push","push","getMin","pop","top","getMin"]
[[],[-2],[0],[-3],[],[],[],[]]

Output
[null,null,null,null,-3,null,0,-2]

Explanation
MinStack minStack = new MinStack();
minStack.push(-2);
minStack.push(0);
minStack.push(-3);
minStack.getMin(); // return -3
minStack.pop();
minStack.top();    // return 0
minStack.getMin(); // return -2

```

 

**Constraints:**

- -231 <= val <= 231 - 1
- Methods pop, top and getMin operations will always be called on non-empty stacks.
- At most 3 * 104 calls will be made to push, pop, top, and getMin.

## Solution

**Language:** C++  
**Runtime:** 269 ms (beats 8.56%)  
**Memory:** 151.2 MB (beats 57.73%)  
**Submitted:** 2026-12-09T08:06:34.582Z  

```cpp
class MinStack {

    private :
    stack <long long > st;
    long long minVal;

public:
    MinStack() {
 minVal = 0;


    }

    
    void push(int value) {
long long x  =static_cast<long long> (value);
if(st.empty()){
    st.push(x);
    minVal = x;
}
else if( x >= minVal){
    st.push(x);

}
else{
    st.push(2LL*x - minVal);
    minVal = x;

}
    }
    
    void pop() {
    if(st.empty()) return ;
    long long topVal  = st.top();
    st.pop();
    if(topVal <minVal)    {
        minVal = 2LL * minVal - topVal;

    }
    }
    
    int top() {
         long long topVal = st.top();
         if(topVal <minVal){
            return static_cast<int> (minVal);
         }
       return static_cast <int> (topVal);
    }
    
    int getMin() {
        return static_cast<int>(minVal);

    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
```

---

[View on LeetCode](https://leetcode.com/problems/min-stack/)