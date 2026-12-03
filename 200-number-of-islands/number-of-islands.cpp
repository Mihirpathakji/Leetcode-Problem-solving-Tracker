class Solution {
public:

    void dfs(int row,int col,vector<vector<bool>>&visited,vector<vector<char>>&grid) {

        //1.
        int m = grid.size();
        int n = grid[0].size(); 
        visited[row][col] = 1;//We had visited it.      

        //Went to all of it's Neighbours and marked them as visited who are the land.

        vector<int>row_dir = {0,-1,0,1};
        vector<int>col_dir = {-1,0,1,0};
    
        for(int i = 0;i < 4;i++) {
            if( ((row + row_dir[i] >=0) && (row + row_dir[i] < m)) &&  (col + col_dir[i] >=0 && col + col_dir[i] < n) && (visited[row+row_dir[i]][col+ col_dir[i]] == false) && ( grid[row+row_dir[i]][col+col_dir[i]] == '1') ){
                dfs(row+row_dir[i],col + col_dir[i],visited,grid);
            }
        }

    }

    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>>visited(m,vector<bool>(n,false));

        int counts = 0;

        for(int i = 0;i < m;i++) {
            for(int j = 0;j < n;j++) {

                //0.0.   

                if(!visited[i][j] && grid[i][j] == '1') {
                    dfs(i,j,visited,grid);//0.0
                    counts++;//1.
                }
            }
        }

        return counts;
        //TC : O(V+E).
        //SC : O(V).
        
    }
};