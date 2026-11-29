class Solution {
public:
    long long MOD = 1e9 + 7;
    long long power(long long base, long long exp){
        long long ans = 1;
        while(exp > 0){
            if(exp % 2 == 1) ans = (ans * base) % MOD;
            base = (base * base) % MOD;
            exp /= 2;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
        long long a = power(26, k);
        long long b = power(25, n - k);

        return (a * b) % MOD;
    }
};
