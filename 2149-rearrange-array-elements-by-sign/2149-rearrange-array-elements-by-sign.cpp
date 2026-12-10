class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        int pI = 0, nI = 1;
        vector<int> ans(n, 0);

        for(int i=0;i<n;i++) {
            if(nums[i] > 0) {
                ans[pI] = nums[i];
                pI += 2;
            }
            else {
                ans[nI] = nums[i];
                nI += 2;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna