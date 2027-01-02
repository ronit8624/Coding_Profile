class Solution {
public:
    bool compareStrings(string str, string goal) {
        for(int i=0;i<str.size();i++) {
            if(str[i] != goal[i]) return false;
        }

        return true;
    }

    bool rotateString(string s, string goal) {
        int n1 = s.size();
        int n2 = goal.size();

        if(n1 != n2) return false;
        string str = s;

        for(int i=0;i<n1;i++) {
            char temp = str[0];
            str.erase(0, 1);
            str += temp;

            if(compareStrings(str, goal)) return true;
        }

        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna