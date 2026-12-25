class Solution {
public:
    vector<vector<int>> findPrimePairs(int n) {
        if (n < 4) return {}; // smallest prime sum is 2 + 2 = 4

        // Step 1: Sieve se 0 se n tak primes mark karo

        vector<bool> isPrime(n + 1, true);
        isPrime[0] = isPrime[1] = false;


        for (int p = 2; p * p <= n; p++) {
            if (isPrime[p]) {
                for (int i = p * p; i <= n; i += p) {
                    isPrime[i] = false;
                }
            }
        }

        // Step 2: Checking i and (n - i) dono prime hain ya nahi
        vector<vector<int>> ans;
        for (int i = 2; i <= n / 2; i++) {
            if (isPrime[i] && isPrime[n - i]) {
                ans.push_back({i, n - i});
            }
        }

        return ans;
    }
};