class Solution {
public:
    long long maxProduct(vector<int>& nums) {
    
        for(int i = 0;i < nums.size();i++) {
            if(nums[i] <0) {
                nums[i]*=-1;
            }        
        }

        int mex1 = -1e5;
        int mex2 = -1e5;

        for(int i = 0;i < nums.size();i++) {
            if(nums[i] > mex1) {
                mex2 = mex1;//
                mex1 = nums[i];//5.
            }
            else if(nums[i]  > mex2) {
                mex2 = nums[i];
            } 
        }

        return 1e5*mex1*mex2;
        
    }
};