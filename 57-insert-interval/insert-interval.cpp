class Solution {
public:

    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        //1.We know that there will be a set of vectors that are strictly less than the [1,3].

        int n = intervals.size();

        //if the rightmost end of the current interval is less than the leftmost end of the newInterval than the current interval lies on the left hand side.

        int i = 0;
        for(i = 0;i < n;i++) {
            if(intervals[i][1] >= newInterval[0]) {
                break;
            }
        }   

        int j = i;
        for(j = i;j < n;j++) {
            if(intervals[j][0] > newInterval[1]) {
                break;
            }
        }

        vector<vector<int>>result;

        int l = 0;
        for(int l = 0;l < i;l++) {
            result.push_back(intervals[l]);
        }

        int min_left = newInterval[0];
        int max_right = newInterval[1];

        for(int k = i;k < j;k++) {
            min_left = min(min_left,intervals[k][0]);
            max_right = max(max_right,intervals[k][1]);
        }   

        result.push_back({min_left,max_right});

        for(int k = j;k < n;k++) {
            result.push_back(intervals[k]);
        }   

        return result;
        
    }
};