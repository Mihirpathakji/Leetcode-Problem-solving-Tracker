class Solution {
public:
    long long appealSum(string s) {
        
        vector<int>last_occurance(26,-1);

        long long total_appeal = 0;
        
        int n = s.length();
        
        for(int i = 0;i < n;i++){
            total_appeal += ( (i-last_occurance[s[i]-'a'] ) * 1ll * (n-i) );
            last_occurance[s[i]-'a'] = i;
        }

        return total_appeal;

        
    }
};