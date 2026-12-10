class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<vector<int>>>adj(n+1);
        for(int i=0;i<times.size();i++){
            int u=times[i][0];
            int v=times[i][1];
            int t=times[i][2];
            adj[u].push_back({v,t});
        }
        vector<int>dist(n+1,INT_MAX);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        dist[k]=0;
        pq.push({dist[k],k});
        while(!pq.empty()){
            int distance=pq.top().first;
            int node=pq.top().second;
            pq.pop();
            if(distance>dist[node]){
                continue;
            }
            for(vector<int> edge:adj[node]){
                   int neighbor=edge[0];
                   int time=edge[1];
                   int newdistance=distance+time;
                   if(newdistance<dist[neighbor]){
                    dist[neighbor]=newdistance;
                    pq.push({newdistance,neighbor});
                   } 
            }
        }
        int maxi=0;
        for(int i=1;i<dist.size();i++){
            if(dist[i]==INT_MAX){
                return -1;
            }
            maxi=max(maxi,dist[i]);
        }
        return maxi;
    }
};