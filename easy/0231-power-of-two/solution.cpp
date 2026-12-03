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