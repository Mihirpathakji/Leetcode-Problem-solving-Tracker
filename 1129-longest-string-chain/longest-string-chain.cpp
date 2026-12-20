class Solution {
public:

    bool isvalid(string& s1,string& s2) {

        int i = 0;
        int j = 0;

        if(s2.length()+1 != s1.length()) return false;

        while(j < s2.length() && i < s1.length()) {

            if(s2[j] == s1[i]) {
                j++;
                i++;
            }
            else {
                while(i < s1.length() && s2[j]!=s1[i]) {
                    i++;
                }
            }
        }

        if(j!=s2.length()) {
            return false;
        }

        return true;

    }

    int longestStrChain(vector<string>& words) {

        int n = words.size();
        vector<vector<int>>dp(n,vector<int>(n+1,0));
        sort(words.begin(), words.end(), [](string &a, string &b) {
            return a.size() < b.size();
        });

        int i = n-1;

        for(int j = 0;j <= n;j++) {
            if(j == 0  || isvalid(words[n-1],words[j-1])) {
                dp[n-1][j] = 1;//1.
            }
        }

        for(int i = n-2;i >=0;i--) {
            for(int j = n;j >=0;j--) {

                int take = 0;
                int not_take = 0;

                if(j == 0 || isvalid(words[i],words[j-1])) {
                    take = 1+dp[i+1][i+1];
                }

                not_take = dp[i+1][j]; 

                dp[i][j] = max(take,not_take);
            }
        }

        return dp[0][0];

        //TC = O(n^2*l)
        //SC = O(n^2)
        
    }
};