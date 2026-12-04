class Solution {
public:

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,pair<int,int>>>q;

        vector<vector<int>>distance(m,vector<int>(n,INT_MAX));

        distance[0][0] = 0;

        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) {
            return -1;
        }
 
        q.push({0,{0,0}});

    
        vector<int>row_dir = {0,-1,-1,-1,0,1,1,1};
        vector<int>col_dir = {-1,-1,0,1,1,1,0,-1};

        while(!q.empty()) {

            int dist = q.front().first;//0.1.2.2.3.
            int u = q.front().second.first;//0.
            int v = q.front().second.second;

            q.pop();    

            for(int i = 0;i < 8;i++) {

                if(u + row_dir[i] >=0 && u + row_dir[i] < n && v + col_dir[i] >=0 && v+ col_dir[i] < n && grid[u + row_dir[i]][v + col_dir[i]]  == 0 && distance[u+row_dir[i]][v+col_dir[i]]  > dist+1) {

                    distance[u+row_dir[i]][v+col_dir[i]]  = dist+1;

                    q.push({dist+1,{u+row_dir[i],v+col_dir[i]}});
                
               }
            
            }
            
        }


        if(distance[n-1][n-1] == INT_MAX)
            return -1;

        return distance[n-1][n-1]+1;

        //TC : O(m*n*8)
        //SC : O(m*n)

                
    }
};