class Solution {
public:

    int MOD = 2*1e9;

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        //If obstacle on any path than take it's contribution to be 0.

        vector<vector<long long >>dp(m,vector<long long>(n,0));

        for(int i = m-1;i>=0;i--) {
            if(obstacleGrid[i][n-1] == 1) {
                break;
            }
            dp[i][n-1] = 1;
        }

        for(int j = n-1;j>=0;j--) {
            if(obstacleGrid[m-1][j] == 1) {
                break;
            }
            dp[m-1][j] = 1;
        }

        for(int i = m-2;i>=0;i--) {
            for(int j = n-2;j>=0;j--) {
                
                if(obstacleGrid[i][j] !=1)
                dp[i][j] = ((dp[i+1][j] % MOD) + (dp[i][j+1] % MOD)) % MOD; 
            }
        }

        return dp[0][0];
        
    }
};