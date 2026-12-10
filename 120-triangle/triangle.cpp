class Solution {
public:

    int min_path(int i,int j,int m,vector<vector<int>>&triangle,vector<vector<int>>&dp) {

        if(dp[i][j]!=INT_MAX) {
            return dp[i][j];
        }

        if(i == m-1) {
            return dp[i][j] = triangle[i][j];
        }

        return dp[i][j] = triangle[i][j] + min(min_path(i+1,j,m,triangle,dp),min_path(i+1,j+1,m,triangle,dp)); 

    }

    int minimumTotal(vector<vector<int>>& triangle) {

        int m = triangle.size();

        int i = 0;
        int j = 0;

        vector<vector<int>>dp(m,vector<int>(m,INT_MAX));

        return min_path(i,j,m,triangle,dp);

        
    }
};