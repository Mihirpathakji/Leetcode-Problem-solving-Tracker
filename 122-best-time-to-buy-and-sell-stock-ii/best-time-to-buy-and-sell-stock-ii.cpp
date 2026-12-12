class Solution {
public:

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>>dp(n,vector<int>(2,-1e9));

        dp[n-1][0] = 0;
        dp[n-1][1] = prices[n-1];

        for(int i = n-2;i >=0;i--) {

            int bought = -prices[i] + dp[i+1][1];
            int not_bought = dp[i+1][0];

            dp[i][0] = max(bought,not_bought);

            int sold = prices[i] + dp[i+1][0];
            int not_sold = dp[i+1][1];

            dp[i][1] = max(sold,not_sold);

        }

        return dp[0][0];
        
    }
};