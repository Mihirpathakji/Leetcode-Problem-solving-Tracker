class Solution {
public:

    int solve_my_dp(int index,int buy,int n,vector<int>&prices,vector<vector<int>>&dp) {

        if(index == n) {
            return 0;
        }

        if(dp[index][buy]!=-1e9) {
            return dp[index][buy];
        }

        int profit = 0;

        if(!buy) {

            int bought = -prices[index] + solve_my_dp(index+1,1,n,prices,dp);
            int not_bought = solve_my_dp(index+1,0,n,prices,dp);

            profit = max(bought,not_bought);
            
        }

        else {

            int sold = prices[index] + solve_my_dp(index+1,0,n,prices,dp);
            int not_sold = solve_my_dp(index+1,1,n,prices,dp);

            profit = max(sold,not_sold);
        }

        
        return dp[index][buy] = profit; 

    }

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>>dp(n,vector<int>(2,-1e9));

        int i = 0;
        return solve_my_dp(i,0,n,prices,dp);
        
    }
};