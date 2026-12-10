class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        queue<pair<int,pair<int,int>>>q;
        vector<vector<vector<int>>>adj(n);
        for(int i=0;i<flights.size();i++){
            int u=flights[i][0];
            int v=flights[i][1];
            int t=flights[i][2];
            adj[u].push_back({v,t});
        }
        vector<int>dist(adj.size(),INT_MAX);
        dist[src]=0;
        q.push({0,{src,dist[src]}});
        while(!q.empty()){
            int level=q.front().first;
            int node=q.front().second.first;
            int price=q.front().second.second;
            q.pop();
            if(level>k){
              break;
            }
            for(vector<int>edge:adj[node]){
                int neighbor=edge[0];
                int weight=edge[1];
                int newprice=price+weight;
                if(newprice<dist[neighbor]){
                   dist[neighbor]=newprice;
                   q.push({level+1,{neighbor,newprice}});
                }
            }
        }
        for(int i=1;i<dist.size();i++){
            if(dist[dst]==INT_MAX){
                return -1;
            }
        }
        return dist[dst];
    }
};