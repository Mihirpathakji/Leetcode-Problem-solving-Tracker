class Solution {
public:


    int minFallingPathSum(vector<vector<int>>& matrix) {

        int n = matrix.size();

        vector<vector<int>>dp(n,vector<int>(n,0));

        for(int j = 0;j < n;j++) {
            dp[n-1][j] = matrix[n-1][j];
        }

        for(int i = n-2;i >=0;i--) {
            for(int j = n-1;j >=0; j--) {

            if(j-1 <0 ) {
                dp[i][j] = matrix[i][j] + min(dp[i+1][j],dp[i+1][j+1]);
            }

            else if(j+1 == n) { 
                dp[i][j] =  matrix[i][j] + min(dp[i+1][j-1],dp[i+1][j]);
            }

            else {
                int mini =  min(dp[i+1][j-1],dp[i+1][j]);
                dp[i][j] = matrix[i][j] + min(mini,dp[i+1][j+1]);
            }

            }
        }

        int mini = INT_MAX;
        
        for(int j = 0;j < n;j++) {
            mini = min(mini,dp[0][j]);
        }
        
        return mini;

    }
};