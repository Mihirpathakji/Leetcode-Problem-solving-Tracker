class Solution {
public:

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        queue<pair<int,pair<int,int>>>pq;

        pq.push({0,{src,0}});

        unordered_map<int,vector<pair<int,int>>>adj_list;

        for(int i = 0;i < flights.size();i++) {
            
            int u = flights[i][0];
            int v = flights[i][1];

            int price = flights[i][2];

            adj_list[u].push_back({v,price}); 

        }

        vector<int>prices(n,INT_MAX); 

        prices[src] = 0;     

        while(!pq.empty()) {

            int current_stops = pq.front().first; //
            int u = pq.front().second.first;//
            int prev_cost = pq.front().second.second;//0.500.

            pq.pop();//

            for(auto it : adj_list[u]) {
                
                int current_cost = it.second;//100.500.100.

                int v = it.first;//1.2.2.

                if(current_stops <= k && prices[v] > prev_cost + current_cost) {
                    prices[v] =  prev_cost + current_cost;//.
                    pq.push({current_stops+1 , { v , prices[v]}});//
                }

            }

        }

        if(prices[dst] == INT_MAX) {
            return -1;
        }

        return prices[dst];

        //TC : O((V + E*K))
        //SC : O(V + E*K)
        
    }
};