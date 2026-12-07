class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        int n = intervals.size();

        sort(intervals.begin(),intervals.end());
        int s = intervals[0][0];
        int e = intervals[0][1];

        int i = 0;
        vector<vector<int>>ans;
        
        while(i < n-1) {

            if(intervals[i+1][0] <= e) {
                //OVERLAPPING FOUND . EXTEND THE CURRENT WINDOW.
                s = min(s,intervals[i+1][0]);
                e = max(e,intervals[i+1][1]);
            }
            else {
                //CURRENT WINDOW CANNOT BE EXTENDED FURTHER. IT HAS TO BE PUSHED.
                //i+1 th cannot be merged.
                ans.push_back({s,e});//{n-2,n-2}
                s = intervals[i+1][0];
                e = intervals[i+1][1];
            }

            i++;
        }

        ans.push_back({s,e});
        return ans;

        //TC : O(nlogn)
        //SC : O(n)
    }
};