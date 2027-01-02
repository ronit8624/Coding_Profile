class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size();
        string ans;

        for(int i=n-1;i>=0;i--) {
            if(num[i] % 2 != 0) {
                ans = num.substr(0, i + 1);
                break;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna