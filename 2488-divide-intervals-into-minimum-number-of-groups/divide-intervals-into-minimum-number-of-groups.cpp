class Solution {
public:

    int minGroups(vector<vector<int>>& intervals) {

        int n = intervals.size();

        sort(intervals.begin(),intervals.end());

        int i = 0;

        //BRUTE FORCE : 


        //priority_queue<int>pq;//ONLY GIVING THE INTEGER PARAMETER ARUGEMENT.=> MAX HEAP BY DEFAULT . BCZ BY DEFAULT OUR YIELD IS THE *MAXI YIELD.

        //when we write some additional arguements to it. It becomes the Min Heap.Additional arguements means the implementation type and the greater<int>

        priority_queue<int,vector<int>,greater<int>>optimal_groups_endpoints;

        int e = intervals[0][1]; 

        optimal_groups_endpoints.push(e);

        while(i < n-1 ) {

            if( intervals[i+1][0] > optimal_groups_endpoints.top()) {
                optimal_groups_endpoints.pop();
                optimal_groups_endpoints.push(intervals[i+1][1]);   //10.
            }
            else {

                //Causing overlapped it needs to put into the another group.

                optimal_groups_endpoints.push(intervals[i+1][1]);//endpoint is used to check whether the next interval can be merged into this same group or not.
            }

            i++;//1.2.3.

        }

        return optimal_groups_endpoints.size();


    }
};