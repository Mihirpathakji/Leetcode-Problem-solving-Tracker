class Solution {
public:
    int uniquePaths(int m, int n) {

        vector<vector<int>>dp(m,vector<int>(n,0));

       //Bottom to up .Solve the smallest test case at first. Thereby repeatedly make the use of the smallest test cases.

       dp[m-1][n-1] = 1;//Only one way to reach m-1*n-1 from m-1*n-1 i.e stay there only.
       
       //we make the use of them and build up larger test cases. i.e make the use of the smallest (BOTTOM-MOST) TEST CASES. i.e m-1*n-1. make use of it. 
       
       for(int i = 0;i < m;i++) {
            dp[i][n-1] = 1;
       }
    
        for(int j = 0;j < n;j++) {
            dp[m-1][j] = 1;
        }
       

        for(int i = m-2;i >= 0;i--) {
            for(int j = n-2;j >=0 ;j--) {
                dp[i][j] = dp[i+1][j]+dp[i][j+1];
            }
        }

        return dp[0][0];
        
    }
};