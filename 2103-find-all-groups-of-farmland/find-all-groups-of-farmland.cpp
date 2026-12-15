class Solution {
public:

    void dfs_giving_myans(int row,int col,vector<vector<int>>& land,vector<vector<int>>&ans,int& xmax,int& ymax) {

        land[row][col] = 0;

        vector<int>row_dir = {0,-1,0,1};
        vector<int>col_dir = {-1,0,1,0};

        int m = land.size();
        int n = land[0].size();
        
        for(int i = 0;i < 4;i++) {
            if(row + row_dir[i] >=0 && row + row_dir[i] < m && col + col_dir[i] >=0 && col + col_dir[i] < n && (land[row+row_dir[i]][col + col_dir[i]] == 1)) {

                xmax = max(xmax,row+row_dir[i]);
                ymax = max(ymax,col+col_dir[i]);
              
                dfs_giving_myans(row + row_dir[i],col + col_dir[i],land,ans,xmax,ymax);
            }
        }   
    }


    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>>ans;    

        for(int i = 0;i < m;i++) {
            for(int j =0;j < n;j++) {   
                if(land[i][j]) {

                    int imin = i;
                    int imax = i;
                    int jmin = j;
                    int jmax = j;
                    dfs_giving_myans(i,j,land,ans,imax,jmax);
                    ans.push_back({imin,jmin,imax,jmax});
                }
            }
        }

        return ans;

        //TC : O(m*n)
        //SC : O(m*n)

    }
};