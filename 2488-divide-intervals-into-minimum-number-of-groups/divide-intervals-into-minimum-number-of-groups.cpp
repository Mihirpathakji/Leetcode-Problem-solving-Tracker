class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end());

        priority_queue<int,vector<int>,greater<int>>minHeap;

        for(auto& iv : intervals) {

            int start = iv[0];
            int end = iv[1];

            if (!minHeap.empty() && minHeap.top() < start) {
                minHeap.pop();
            }
            minHeap.push(end);
        }

        return static_cast<int>(minHeap.size());
    }
};