class Solution {
public:
    
    int minCost(vector<int>& startPos, vector<int>& homePos, vector<int>& rowCosts, vector<int>& colCosts) {

        int row = startPos[0];
        int col = startPos[1];
        
        int row1 = homePos[0];
        int col1 = homePos[1];

        int m = rowCosts.size();
        int n = colCosts.size();

        int total_cost = 0;

        if(row < row1) {
            //ADD UP THE COST OF EVERY ROW BELOW THE row.

            int index = row +1; 

            for(int i = index;i <= row1;i++) {
                total_cost += rowCosts[i];
            }
            if(col < col1) {

                index = col+1;
                for(int i = index;i <=col1 ;i++) {
                    total_cost += colCosts[i];
                }
            }
            else if(col > col1){
                index = col-1;
                for(int i = index;i >=col1;i--) {
                    total_cost += colCosts[i];
                }
            }
        }
        else if(row > row1) {
            int index = row-1;
            for(int i = index;i >=row1;i--) {
                total_cost += rowCosts[i];
            }

            if(col < col1) {

                index = col+1;
                for(int i = index;i <= col1 ;i++) {
                    total_cost += colCosts[i];
                }
            }
            else if(col > col1){
                index = col-1;
                for(int i = index;i >=col1;i--) {
                    total_cost += colCosts[i];
                }
            }
        }
        else {
            int index;
             if(col < col1) {

                index = col+1;
                for(int i = index;i <= col1;i++) {
                    total_cost += colCosts[i];
                }
            }
            else if(col > col1){
                index = col-1;
                for(int i = index;i >=col1;i--) {
                    total_cost += colCosts[i];
                }
            }
        }

        return total_cost;


    }
};