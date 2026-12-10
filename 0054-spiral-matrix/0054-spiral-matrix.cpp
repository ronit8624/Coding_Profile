class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size();
        vector<int> ans;

        int top = 0, left = 0;
        int bottom = n-1, right = m-1;

        while(left <= right && top <= bottom) {
            for(int i=left;i<=right;i++) {
                ans.push_back(matrix[top][i]);
            }
            top++;

            for(int i=top;i<=bottom;i++) {
                ans.push_back(matrix[i][right]);
            }
            right--;

            if(bottom >= top) {
                for(int i=right;i>=left;i--) {
                    ans.push_back(matrix[bottom][i]);
                }
                bottom--;
            }

            if(left <= right) {
                for(int i=bottom;i>=top;i--) {
                    ans.push_back(matrix[i][left]);
                }
                left++;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna