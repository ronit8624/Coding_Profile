class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        int n = nums.size();
        
        for(int i=0;i<n;i++) {
            if(nums[i] % 2 == 0) {
                nums[i] = 0;
            }
            else {
                nums[i] = 1;
            }
        }

        sort(nums.begin(), nums.end());

        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna