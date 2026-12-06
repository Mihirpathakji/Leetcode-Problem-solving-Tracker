class Solution {
public:

    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        int n = intervals.size();

        //Find part that falls surely to the left of the newInterval.

        int i = 0;
        for(i = 0;i < n;i++) {
            if(intervals[i][1] < newInterval[0]) {
                continue;
            }
            break;
        }   

        //Find part that lies surely to right.
        int j = i;

        for(j = i;j < n;j++) {
            if(intervals[j][0] > newInterval[1]) {
                break;//j = 1.
            }
        }

        vector<vector<int>>result;

        //Push elements left to the newIntervals.

        int l = 0;
        for(int l = 0;l < i;l++) {
            result.push_back(intervals[l]);
        }

        int min_left = newInterval[0];
        int max_right = newInterval[1];

        //these are neither to the left of the newInterval nor to the right of the newInterval . These are overlapping intervals. So merge them.

        for(int k = i;k < j;k++) {
            min_left = min(min_left,intervals[k][0]);
            max_right = max(max_right,intervals[k][1]);
        }   

        result.push_back({min_left,max_right});

        for(int k = j;k < n;k++) {
            result.push_back(intervals[k]);
        }   

        return result;

        //TC : O(n)
        //SC : O(n)

    }
};