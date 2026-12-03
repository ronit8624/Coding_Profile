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