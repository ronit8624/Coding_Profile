class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> temp = nums;
        sort(nums.begin(), nums.end());
        vector<int> ans;
        int i=0, j=n-1;
        int first_ele = -1;
        int second_ele = -1;
        while(i<j) {
            int sum = nums[i] + nums[j];
            if(sum == target) {
                first_ele = nums[i];
                second_ele = nums[j];
                break;
            }
            else if(sum < target) {
                i++;
            }
            else {
                j--;
            }
        }
        for(int i=0;i<n;i++) {
            if(temp[i] == first_ele) {
                ans.push_back(i);
            }
            else if(temp[i] == second_ele){
                ans.push_back(i);
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna