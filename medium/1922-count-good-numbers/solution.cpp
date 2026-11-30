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