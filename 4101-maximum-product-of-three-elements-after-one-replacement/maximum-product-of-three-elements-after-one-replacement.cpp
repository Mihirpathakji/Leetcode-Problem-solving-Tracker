class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        //GREEDY.

        //find out third min absolute value.
        vector<pair<int,int>>absolutes(nums.size());
        for(int i = 0;i < nums.size();i++) {
            int sign = -1;
            if(nums[i] >= 0) {
                sign = 1;
            } 
            absolutes[i] = {abs(nums[i]),sign};
        }

        sort(absolutes.rbegin(),absolutes.rend());//{7,1},{5,-1},{0,1}
        //
        int replace = absolutes[2].first;
        
        int prod = 1;
        for(int i = 0;i < 2;i++) {
            prod*= absolutes[i].second;
        }

        return 1e5*absolutes[0].first*absolutes[1].first;
        
    }
};