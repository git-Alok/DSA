class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        vector<vector<pair<int,int>>> adj(n);

        for(auto &e : flights) {
            adj[e[0]].push_back({e[1], e[2]});
        }

        int maxFlights = k + 1;

        vector<vector<int>> dist(maxFlights + 1, vector<int>(n, INT_MAX));

        priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>>pq;

        dist[0][src] = 0;
        pq.push({0, 0, src});

        while(!pq.empty()) {

            auto [cost, d, node] = pq.top();
            pq.pop();

            if(cost != dist[d][node]) continue;

            if(node == dst) return cost;

            if(d == maxFlights) continue;

            for(auto [v, wt] : adj[node]) {

                if(cost + wt < dist[d+1][v]) {

                    dist[d+1][v] = cost + wt;

                    pq.push({cost + wt, d+1, v});
                }
            }
        }

        return -1;
    }
};