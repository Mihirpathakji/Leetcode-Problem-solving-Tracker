class Solution {
public:

    void dfs_giving_myans(int& flag,int row,int col,int m,int n,vector<vector<int>>& land,vector<vector<int>>&ans,int xmin,int ymin,int xmax,int ymax,vector<vector<int>>&visited) {

        visited[row][col] = 1;//

        vector<int>row_dir = {0,-1,0,1};
        vector<int>col_dir = {-1,0,1,0};
        
        for(int i = 0;i < 4;i++) {
            if(row + row_dir[i] >=0 && row + row_dir[i] < m && col + col_dir[i] >=0 && col + col_dir[i] < n && (visited[row+row_dir[i]][col + col_dir[i]] == 0)&& (land[row+row_dir[i]][col + col_dir[i]] == 1)) {
                xmin = min(xmin,row+row_dir[i]);
                xmax = max(xmax,row+row_dir[i]);

                ymin = min(ymin,col+col_dir[i]);
                ymax = max(ymax,col+col_dir[i]);
              
                dfs_giving_myans(flag,row + row_dir[i],col + col_dir[i],m,n,land,ans,xmin,ymin,xmax,ymax,visited);//.
            }
        }   

        if(!flag) {
            ans.push_back({xmin,ymin,xmax,ymax});
            flag = 1;
        }
        
    }


    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>>ans;    
        vector<vector<int>>visited(m,vector<int>(n,0));

        int flag = 0;

        for(int i = 0;i < m;i++) {
            for(int j =0;j < n;j++) {   
                if(!visited[i][j] && land[i][j] == 1) {
                    flag = 0;
                    dfs_giving_myans(flag,i,j,m,n,land,ans,i,j,i,j,visited);
                }
            }
        }

        return ans;

        
    }
};