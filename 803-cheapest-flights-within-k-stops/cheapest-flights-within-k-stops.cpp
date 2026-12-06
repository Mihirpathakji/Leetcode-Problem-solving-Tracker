class Solution {
public:

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        //Use - Priority Queue. 
        //Suppose we reach the dst within 5 stops and cost is 10. and we reach the destination within 2 stops but the cost is 40.
        //and k  = 2 given in q. i.e for the same "dst" we need to do within the k = 2 stops.thereby we prefer the lesser stops. First priority becomes stops rather than the cost Since whatever be the cost it should be done within <= k stops.

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;//{stops,reach this node with this cost.   

        pq.push({0,{src,0}});//

        //price is the answer we need . we will store them in an vector.

        //we will store the price to reach every vertex.Since we need to Minimize it.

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

            int current_stops = pq.top().first; 
            int u = pq.top().second.first;
            int prev_cost = pq.top().second.second;

            pq.pop();

            for(auto it : adj_list[u]) {
                int current_cost = it.second;
                int v = it.first;

                if(current_stops +1<=k+1 && prices[v] > prev_cost+current_cost) {
                    prices[v] =  prev_cost+current_cost;
                    pq.push({current_stops+1,{v,prices[v]}});
                }

            }
        }

        if(prices[dst] == INT_MAX) {
            return -1;
        }
        return prices[dst];

        
    }
};