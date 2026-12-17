class Solution {
public:
    int numOfWays(int n) {
        long long a121 = 6, b123 = 6, MOD = 1e9 + 7;
        for (int i = 2; i <= n; i++) {
            long long a = (a121 * 3 + b123 * 2) % MOD;
            long long b = (b123 * 2 + a121 * 2) % MOD;
            a121 = a;
            b123 = b;
        }
        return (a121 + b123) % MOD;
    }
};