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