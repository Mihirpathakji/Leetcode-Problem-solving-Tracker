class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        
        sort(intervals.begin(), intervals.end());

        // Min-heap stores the end time of the latest interval in each group.
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (const auto& iv : intervals) {
            int start = iv[0];
            int end = iv[1];

            // Inclusive intervals: can reuse a group only if start > earliest end.
            if (!minHeap.empty() && minHeap.top() < start) {
                minHeap.pop();
            }
            minHeap.push(end);
        }

        return static_cast<int>(minHeap.size());
    }
};