class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int prefix = 1;
        for(int i=0;i<n;i++) {
            if(prefix == 0) prefix = 1;
            prefix *= nums[i];
            maxi = max(maxi, prefix);
        }
        int suffix = 1;
        for(int i=n-1;i>=0;i--) {
            if(suffix == 0) suffix = 1;
            suffix *= nums[i];
            maxi = max(maxi, suffix);
        }
        return maxi;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna