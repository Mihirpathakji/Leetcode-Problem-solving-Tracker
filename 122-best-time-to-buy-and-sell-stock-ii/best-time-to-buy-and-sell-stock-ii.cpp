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

            int take = -prices[index] + solve_my_dp(index+1,1,n,prices,dp);//
            int not_take = solve_my_dp(index+1,0,n,prices,dp);//

            profit = max(take,not_take);
            
        }

        else {

            int take = prices[index] + solve_my_dp(index+1,0,n,prices,dp);
            int not_take = solve_my_dp(index+1,1,n,prices,dp);

            profit = max(take,not_take);
        }

        
        return dp[index][buy] = profit; 

    }

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>>dp(n,vector<int>(2,-1e9));

        int i = 0;
        return solve_my_dp(i,0,n,prices,dp);//
        
    }
};