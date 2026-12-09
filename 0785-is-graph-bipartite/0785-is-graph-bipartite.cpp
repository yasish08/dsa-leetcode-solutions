class Solution {
public:
    bool dfs(vector<vector<int>>&graph,int node,vector<int>&vis){
        for(int neighbor:graph[node]){
            if(vis[neighbor]==-1){
                vis[neighbor]=1-vis[node];
                if(!dfs(graph,neighbor,vis)){
                    return false;
                }
            }
            else if(vis[neighbor]==vis[node]){
                return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int>vis(graph.size(),-1);
        for(int i=0;i<graph.size();i++){
            if(vis[i]==-1){
              vis[i]=0;
              if(!dfs(graph,i,vis)){
                return false;
              }
            }
        }
        return true;
    }
};