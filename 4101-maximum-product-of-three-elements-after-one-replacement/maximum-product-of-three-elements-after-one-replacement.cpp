class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        vector<pair<int,int>>absolutes(nums.size());

        for(int i = 0;i < nums.size();i++) {
            int sign = -1;
            if(nums[i] >= 0) {
                sign = 1;
            } 
            absolutes[i] = {abs(nums[i]),sign};
        }

        sort(absolutes.rbegin(),absolutes.rend());
        
        long long prod = 1;

        for(int i = 0;i < 2;i++) {
            prod*= (absolutes[i].second*absolutes[i].first);
        }

        if(prod >=0) {
            return prod*1e5;
        }

        return prod*-1e5;
        
    }
};