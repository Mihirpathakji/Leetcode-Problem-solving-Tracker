class Solution {
public:

    int solve_my_dp(int i,int j,int m,int n,vector<vector<int>>& dp,vector<vector<int>>& obstacleGrid) {

        if(i == m || j == n) {
            return 0;
        }

        if(dp[i][j]!=-1) {
            return dp[i][j];
        }

        if(obstacleGrid[i][j] == 1) {
            return dp[i][j] = 0;
        }

        if(i == m-1 && j == n-1 && obstacleGrid[i][j] !=1) {
            return dp[i][j] = 1;
        }

        if(obstacleGrid[i][j]!=1)
           dp[i][j] = solve_my_dp(i+1,j,m,n,dp,obstacleGrid) + solve_my_dp(i,j+1,m,n,dp,obstacleGrid);

        return dp[i][j];

    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<int>>dp(m,vector<int>(n,-1));

        int i = 0;
        int j = 0;

        return solve_my_dp(i,j,m,n,dp,obstacleGrid);

        //TC : O(m*n)
        //SC : O(m*n) + O(m*n)

        
    }
};