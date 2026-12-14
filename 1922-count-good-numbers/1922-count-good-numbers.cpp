class Solution {
public:
    long long MOD = 1e9 + 7;

    long long solve(long long x, long long n) {
        if (n == 0) {
            return 1;
        }

        if (n % 2 == 0) {
            return solve((x * x) % MOD, n / 2);
        }
        else {
            return (x * solve((x * x) % MOD, (n-1) / 2)) % MOD;
        }
    }

    int countGoodNumbers(long long n) {
        long long even = (n + 1) / 2;
        long long odd = n / 2;

        return (solve(5, even) * solve(4, odd)) % MOD;
    }
};