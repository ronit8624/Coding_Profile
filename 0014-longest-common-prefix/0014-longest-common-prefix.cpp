class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        if(n == 1) return strs[0];

        sort(strs.begin(), strs.end());

        string first = strs[0];
        string second = strs[n-1];

        string ans;
        for(int i=0;i<min(first.size(), second.size());i++) {
            if(first[i] != second[i]) {
                return ans;
            }
            else {
                ans += first[i];
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna