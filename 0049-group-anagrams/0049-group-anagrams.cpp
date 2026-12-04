class Solution {
public:
    string getKey(string& str) {
        string key = str;
        sort(key.begin(), key.end());
        return key;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> mpp;
        int n = strs.size();
        for(int i=0;i<n;i++) {
            string curr = strs[i];
            string key = getKey(curr);
            mpp[key].push_back(curr);
        }
        for(auto& it : mpp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna