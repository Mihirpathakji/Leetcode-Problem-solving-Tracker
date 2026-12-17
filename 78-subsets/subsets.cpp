class Solution {
public:

    void getallsubsets(int i,vector<int>nums,vector<vector<int>>&finalans,vector<int>&temp) {

        if(i == nums.size()) {
            finalans.push_back(temp);
            return;
        }

        temp.push_back(nums[i]);
        getallsubsets(i+1,nums,finalans,temp);

        temp.pop_back();
        getallsubsets(i+1,nums,finalans,temp);

    }

    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<vector<int>>finalans;
        vector<int>temp;

        int i = 0;

        getallsubsets(i,nums,finalans,temp);

        return finalans;
        
    }
};