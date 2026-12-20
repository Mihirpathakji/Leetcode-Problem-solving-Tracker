class Solution {
public:

    int perform_dfs(int row,int col,vector<vector<int>>&matrix,vector<vector<int>>&dp) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<int>row_dir = {0,-1,0,1};
        vector<int>col_dir = {-1,0,1,0};

        if(dp[row][col]!=-1) {
            return dp[row][col];
        }

        for(int i = 0;i < 4;i++) {
            if(row + row_dir[i]>=0 && row + row_dir[i] < m && col + col_dir[i]>=0 && col+col_dir[i] < n && (matrix[row+row_dir[i]][col+col_dir[i]] > matrix[row][col])) {
                dp[row][col] = max(dp[row][col], 1 + perform_dfs(row+row_dir[i],col+col_dir[i],matrix,dp));
            }
        }

        return dp[row][col] = max(1,dp[row][col]);


    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
       
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>>dp(m,vector<int>(n,-1));

        for(int i = 0;i < m;i++) {
            for(int j = 0;j < n;j++) {
                perform_dfs(i,j,matrix,dp);
            }
        }

        int mx_len = 1;

        for(int i = 0;i < m;i++) {
            for(int j = 0;j < n;j++) {
                mx_len = max(mx_len,dp[i][j]);
            }
        }

        return mx_len;

        //TC = O(m*n)
        //SC = O(m*n)
    }
};