class Solution {
public:

    int minimumEffortPath(vector<vector<int>>& heights) {


        int m = heights.size();
        int n = heights[0].size();

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;

        vector<vector<int>>effort(m,vector<int>(n,INT_MAX));

        effort[0][0] = 0;

        pq.push({0,{0,0}});

        while(!pq.empty()) {


            //TAKING OUT MINIMUM IF THE SAME CELL HAS THE MULTIPLE efforts.

            int prev_effort = pq.top().first;//0.1.
            int row = pq.top().second.first;//0.0.
            int col = pq.top().second.second;//0.1.

            pq.pop();

            //Perform BFS :

            vector<int>row_dir = {0,-1,0,1};
            vector<int>col_dir = {-1,0,1,0};

            for(int i = 0;i < 4;i++) { 

                //This is we are traversing a path so inorder to traverse a path. We need to take the maximum of all the absolute differences.

                //Taking max while traversing a path.

                if(row + row_dir[i] >=0 && row + row_dir[i] < m && col+ col_dir[i]>=0 && col + col_dir[i] < n && (max(prev_effort ,abs(heights[row+row_dir[i]][col+col_dir[i]] - heights[row][col]))  < effort[row+row_dir[i]][col+col_dir[i]] )  )  {


                    effort[row+row_dir[i]][col+col_dir[i]] =  max(prev_effort,abs(heights[row+row_dir[i]][col+col_dir[i]] - heights[row][col]));//1.2.

                    pq.push({  effort[row+row_dir[i]][col+col_dir[i]] ,{row+row_dir[i],col+col_dir[i]}});//.
                }
            }

        }

        return effort[m-1][n-1];

        //  TC : O(m*n*(log(m*n)))
        //  SC : O(m*n)

    }   
};