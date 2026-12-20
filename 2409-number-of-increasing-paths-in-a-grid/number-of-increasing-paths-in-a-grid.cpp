class Solution {
public:

    long long MOD = 1e9+7;

    int dfs(int row,int col,vector<vector<int>>&grid,vector<vector<long long>>&dp) {


        if(dp[row][col]!=0) {
            return dp[row][col];
        }

        int m = grid.size();
        int n = grid[0].size(); 
        vector<int>row_dir = {0,-1,0,1};
        vector<int>col_dir = {-1,0,1,0};

        for(int i = 0;i < 4;i++) {
            if(row + row_dir[i]>=0 && row + row_dir[i]<m && col+col_dir[i]>=0 && col+col_dir[i] < n && grid[row+row_dir[i]][col+col_dir[i]]>grid[row][col]) {
                dp[row][col] = (dp[row][col] + (dfs(row+row_dir[i],col+col_dir[i],grid,dp)))%MOD;
            }
        } 

        dp[row][col]++;
        return dp[row][col];
    }


    int countPaths(vector<vector<int>>& grid) {
    
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<long long>>dp(m,vector<long long>(n,0));

        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++) {
                dfs(i,j,grid,dp);
            }
        }

        long long paths = 0;

        for(int i = 0;i < m;i++) {
            for(int j = 0;j < n;j++) {
                paths = (paths + dp[i][j])%MOD;
            }
        }

        return paths;

    }
};