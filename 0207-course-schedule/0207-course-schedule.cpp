class Solution {
public:
    bool dfs(int node,vector<int>&vis,vector<int>&vispath,vector<vector<int>>&adj){
        vis[node]=1;
        vispath[node]=1;
        for(int neighbor:adj[node]){
            if(!vis[neighbor]){
                if(dfs(neighbor,vis,vispath,adj)){
                    return true;
                }
            }
            else if(vispath[neighbor]){
                return true;
            }
        }
        vispath[node]=0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& pre) {
        vector<int>vispath(numCourses,0);
        vector<int>vis(numCourses,0);
        vector<vector<int>>adj(numCourses);
        for(int i=0;i<pre.size();i++){
            int u=pre[i][0];
            int v=pre[i][1];
            adj[u].push_back(v);
        }
        for(int i=0;i<adj.size();i++){
            if(!vis[i]){
                if(dfs(i,vis,vispath,adj)){
                    return false;
                }
            }
        }
        return true;
    }
};