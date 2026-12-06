class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        sort(intervals.begin(),intervals.end());
        int n = intervals.size();


        if(n == 1) 
        return intervals;
        
        int s = intervals[0][0];
        int e = intervals[0][1];

        bool enditer = false;

        vector<vector<int>> ans;
        for(int i=0; i<intervals.size()-1; i++) {
            
            int currs = intervals[i+1][0];
            int curre = intervals[i+1][1];
            if((e >= currs && e <= curre)) {
                if(i == intervals.size()-2) {
                    enditer = true;
                }
                s = min(s,currs);
                e = max(e,curre);
            }
            else if(currs >= s && currs <= e) {
                if(i == intervals.size()-2) {
                    enditer = true;
                }
                s = min(s,currs);
                e = max(e,curre);
            }
            else {
                if(i == intervals.size()-2) {
                    enditer = true;
                }
                ans.push_back({s,e});
                s = currs;
                e = curre;
            }
        }

        if(enditer) {
            ans.push_back({s,e});
        }
        
        return ans;
    }
};