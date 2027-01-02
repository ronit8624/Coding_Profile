class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n1 = s.size();
        int n2 = t.size();
        if(n1 != n2) return false;

        unordered_map<char, char> mpp1;
        unordered_map<char, char> mpp2;

        for(int i=0;i<n1;i++) {
            mpp1[s[i]] = t[i];
            mpp2[t[i]] = s[i];
        }

        for(int i=0;i<n1;i++) {
            if(mpp1[s[i]] != t[i] || mpp2[t[i]] != s[i]) {
                return false;
            }
        }

        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna