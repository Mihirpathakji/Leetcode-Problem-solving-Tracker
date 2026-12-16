class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();
        int max_len = 1;    

        int i = 0;
        int j = 1;

        int prevsubarrlen = 0;

        int result = 1;

        while(j < n) {

            j = i;

            while(j+1 < n && nums[j] <= nums[j+1]) {
                j++;
            }

            int currsubarrlen = j-i+1;

            result = max(result,min(n,currsubarrlen+1));

            if( (i-1 >=0 && i+1 < n && nums[i-1] <= nums[i+1]  ) || ( i-2 >=0 && i < n && nums[i-2] <= nums[i]) ) {
                result = max(result,prevsubarrlen + currsubarrlen);
            }

            prevsubarrlen = currsubarrlen; 
            i = j+1;

        }

        return result;

        
    }
};