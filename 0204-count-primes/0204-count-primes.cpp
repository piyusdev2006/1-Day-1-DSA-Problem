class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0; // 2 se chhote koi primes nahi

        vector<bool> isPrime(n, true);   // 0 to n-1 tak prime assume
        isPrime[0] = isPrime[1] = false; // 0,1 prime nahi hote

        // Sieve process
        for (int p = 2; p * p < n; p++) {
            if (isPrime[p]) { // p agar prime hai
                for (int i = p * p; i < n; i += p) {
                    isPrime[i] = false; // p ke multiples ko mark kar do
                }
            }
        }

        // Count primes strictly less than n
        int count = 0;
        for (int i = 2; i < n; i++) {
            if (isPrime[i])
                count++;
        }

        return count;
    }
};