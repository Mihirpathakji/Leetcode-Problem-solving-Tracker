class Solution {
public:

    int min_path_sum(int i,int j,int m,int n,vector<vector<int>>&dp,vector<vector<int>>&matrix) {
        
        if(dp[i][j]!=INT_MAX) {
            return dp[i][j];
        }

        if(i == m-1) {
            return dp[i][j] = matrix[i][j];
        }

        if(j-1 <0 ) {
            return dp[i][j] = matrix[i][j] + min(min_path_sum(i+1,j,m,n,dp,matrix),min_path_sum(i+1,j+1,m,n,dp,matrix));
        }

        if(j+1 == n ) {
            return dp[i][j] =  matrix[i][j] + min(min_path_sum(i+1,j-1,m,n,dp,matrix),min_path_sum(i+1,j,m,n,dp,matrix));
        }

       int mini = min(min_path_sum(i+1,j-1,m,n,dp,matrix),min_path_sum(i+1,j,m,n,dp,matrix));

       return dp[i][j] = matrix[i][j] + min(mini,min_path_sum(i+1,j+1,m,n,dp,matrix));

    }

    int minFallingPathSum(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        int i = 0;
        int j = 0;

        vector<vector<int>>dp(m,vector<int>(n,INT_MAX));

        for(int j = 0;j < n;j++) {
            min_path_sum(0,j,m,n,dp,matrix);
        }

        int min_path = INT_MAX;
        for(int j = 0;j < n;j++) {
            min_path = min(dp[0][j],min_path);
        }

        return min_path;

    }
};