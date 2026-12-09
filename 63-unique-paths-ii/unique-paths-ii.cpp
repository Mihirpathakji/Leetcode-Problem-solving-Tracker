class Solution {
public:

    int solve_my_dp(int i,int j,int m,int n,vector<vector<int>>& dp,vector<vector<int>>& obstacleGrid) {

        if(dp[i][j]!=0) {
            return dp[i][j];
        }

        if(i == m-1 && j == n-1 && obstacleGrid[i][j] !=1) {
            return dp[i][j] = 1;
        }

        if(i == m-1) {
            bool flag = false;
            for(int k = j;k < n;k++) {
                if(obstacleGrid[i][k] == 1) {
                    return dp[i][j] = 0;
                }
            }

            if(!flag) {
                return dp[i][j] = 1;
            }
        }


        if(j == n-1) {
            
            bool flag = false;
            for(int k = i;k < m;k++) {
                if(obstacleGrid[k][j] == 1) {
                    return dp[i][j] = 0;
                }
            }
            if(!flag) {
                return dp[i][j] = 1;
            }
        }

        if(obstacleGrid[i][j]!=1)
            return dp[i][j] = solve_my_dp(i+1,j,m,n,dp,obstacleGrid) + solve_my_dp(i,j+1,m,n,dp,obstacleGrid);

        return dp[i][j] = 0;
        



    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<int>>dp(m,vector<int>(n,0));

        int i = 0;
        int j = 0;

        return solve_my_dp(i,j,m,n,dp,obstacleGrid);//(0,0).
        
    }
};