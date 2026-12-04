class Solution {
public:

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,pair<int,int>>>q;//distance of this cell from the source cell.

        vector<vector<int>>distance(m,vector<int>(n,INT_MAX));//Whenever we have to find the shortest Path i.e Minimize right thereby INITIALIZE BY INT_MAX.

        distance[0][0] = 0;//distance req to reach the [0][0]th cell from the [0][0]th cell is 0.

        //distance[i][j] stores the cost to reach the [i][j]th cell from the [0][0]th cell.

        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) {
            return -1;
        }
 
        q.push({0,{0,0}});

    
        vector<int>row_dir = {0,-1,-1,-1,0,1,1,1};
        vector<int>col_dir = {-1,-1,0,1,1,1,0,-1};

        while(!q.empty()) {

            int dist = q.front().first;//distance to reach this cell from the source node {0,0}.//0.  1.//.1. //0.1.2.2.3.
            int u = q.front().second.first;//0.//1  //0.0.0.1..0.
            int v = q.front().second.second;//1.//0 //0.1.2.2.2.

            //We have reached [u][v]th element from the source node.

            q.pop();    

            for(int i = 0;i < 8;i++) {

                if(u + row_dir[i] >=0 && u + row_dir[i] < n && v + col_dir[i] >=0 && v+ col_dir[i] < n && grid[u + row_dir[i]][v + col_dir[i]]  == 0 && distance[u+row_dir[i]][v+col_dir[i]]  > dist+1) {

                    distance[u+row_dir[i]][v+col_dir[i]]  = dist+1;//1.2. 

                    q.push({dist+1,{u+row_dir[i],v+col_dir[i]}});//1... //
                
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