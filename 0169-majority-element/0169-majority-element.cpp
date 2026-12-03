class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int count = 1, element = nums[0];
        int maxi = INT_MIN;
        for(int i=0;i<n;i++) {
            if(nums[i] == element) {
                count++;
                maxi = max(maxi, count);
            }
            else {
                count--;
                if(count == 0) {
                    count = 1;
                    element = nums[i];
                }
            }
        }
        return element;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna