class Solution {
public:
    int countPrimes(int n) {
        if(n <= 2) return 0;
        int count = n-2;

        vector<int> primes(n, 1);
        for(int i=2;i*i<n;i++) {
            if(primes[i]) {
                for(int j=i*i;j<n;j+=i) {
                    if(primes[j]) {
                        primes[j] = 0;
                        count--;
                    }
                }
            }
        }

        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna