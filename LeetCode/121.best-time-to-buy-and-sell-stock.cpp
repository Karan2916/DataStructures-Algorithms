class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // Scan backward while keeping the best selling price after each day.
        // This lets each possible buy day be checked in constant time.
        // Time: O(n); space: O(1).
        int n = prices.size();
        int ans = 0, suff_max = prices.back();
        for(int i = n-2; i >= 0; i--) {
            ans = max(ans, suff_max - prices[i]);
            suff_max = max(suff_max, prices[i]);
        }
        return ans;     
    }
};


