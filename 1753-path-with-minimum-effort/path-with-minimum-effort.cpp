class Solution {
public:

    int minimumEffortPath(vector<vector<int>>& heights) {

        //Path,Minimum efforts : Dijkstra Algorithm :

        //Dijkstra Algo : Priority_queue, distance array.

        int m = heights.size();
        int n = heights[0].size();

        //Make the priority queue based on what we need finally. We  need finally is that the Max abs diff to be MINIMIZED.

        //So,what we need finally is the Minimization.So preparing a MinHeap.

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;//Absolute difference that we need to minimize.

        //We need to keep a track of the Minimum effort to reach every cell from the source cell. We will store that information in the vector.

        //Also made the final distance vector based on what we need finally. What we need finally is the Minimization . So inorder to minimize the distances initialize them by INT_MAX.

        vector<vector<int>>effort(m,vector<int>(n,INT_MAX));

        effort[0][0] = 0;

        pq.push({0,{0,0}});//Minimum of 0 effort is required to reach the cell {0,0} from the {0,0}.

        while(!pq.empty()) {

            int min_effort = pq.top().first;//0.1.
            int row = pq.top().second.first;//0.0.
            int col = pq.top().second.second;//0.1.

            pq.pop();

            //Perform BFS :

            vector<int>row_dir = {0,-1,0,1};
            vector<int>col_dir = {-1,0,1,0};

            for(int i = 0;i < 4;i++) { 
                if(row + row_dir[i] >=0 && row + row_dir[i] < m && col+ col_dir[i]>=0 && col + col_dir[i] < n && (max(min_effort ,abs(heights[row+row_dir[i]][col+col_dir[i]] - heights[row][col]))  < effort[row+row_dir[i]][col+col_dir[i]] )  )  {

                    //This is the Minimum cost to reach this cell.

                    effort[row+row_dir[i]][col+col_dir[i]] =  max(min_effort,abs(heights[row+row_dir[i]][col+col_dir[i]] - heights[row][col]));//1.2.

                    pq.push({  effort[row+row_dir[i]][col+col_dir[i]] ,{row+row_dir[i],col+col_dir[i]}});//.
                }
            }

        }

        return effort[m-1][n-1];
        
    }
};