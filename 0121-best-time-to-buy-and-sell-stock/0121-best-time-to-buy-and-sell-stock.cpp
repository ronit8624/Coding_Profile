class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int maxi = 0;
        int buy = prices[0], profit = 0;
        for(int i=1;i<n;i++) {
            if(prices[i] < buy) buy = prices[i];
            if(prices[i] > buy) profit = prices[i] - buy;
            maxi = max(maxi, profit);
        }
        return maxi;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna