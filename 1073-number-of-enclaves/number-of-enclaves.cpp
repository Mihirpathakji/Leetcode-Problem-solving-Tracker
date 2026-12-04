class Solution {
public:

    void dfs(int row,int col,vector<vector<bool>>&visited,vector<vector<int>>&grid) {


        int m = grid.size();
        int n = grid[0].size();
        visited[row][col] = 1;

        vector<int>row_dir = {0,-1,0,1};
        vector<int>col_dir = {-1,0,1,0};

        for(int i = 0;i < 4;i++) {
            if(row+ row_dir[i] >=0 && row+ row_dir[i] < m && col + col_dir[i] >=0 && col + col_dir[i] < n && visited[row+row_dir[i]][col+col_dir[i]] == false && grid[row+row_dir[i]][col + col_dir[i]] == 1) {
                dfs(row+row_dir[i],col+col_dir[i],visited,grid);
            }
        }

    }

    int numEnclaves(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>>visited(m,vector<bool>(n,false));

        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++) {
                if( ( i == 0 || j == 0 || i == m-1 || j == n-1 ) && ( grid[i][j] == 1 && visited[i][j] == false )) {
                    dfs(i,j,visited,grid);
                }   
            }
        }

        int counts = 0;

        for(int i = 0;i < m;i++) {
            for(int j = 0; j < n;j++){
                if(grid[i][j] == 1 && visited[i][j] == false) {
                    counts++;
                }
            }
        }


        return counts;
        
    }
};