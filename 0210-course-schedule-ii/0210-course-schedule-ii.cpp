class Solution {
public:
    bool dfs(int node,vector<int>&vis,vector<int>&pathvis,vector<vector<int>>&adj){
       vis[node]=1;
       pathvis[node]=1;
       for(int neighbor:adj[node]){
        if(!vis[neighbor]){
           if(dfs(neighbor,vis,pathvis,adj)){
            return true;
           }
        }
        else if(pathvis[neighbor]){
            return true;
        }
       }
       pathvis[node]=0;
       return false;
    }
    void helper(int node,vector<int>&vis,vector<vector<int>>&adj,vector<int>&ans){
        vis[node]=1;
        for(int neighbor:adj[node]){
            if(!vis[neighbor]){
                helper(neighbor,vis,adj,ans);
            }
        }
        ans.push_back(node);
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& pre) {
        vector<int>vis(numCourses,0);
        vector<int>vis1(numCourses,0);
        vector<int>pathvis(numCourses,0);
        vector<vector<int>>adj(numCourses);
        for(int i=0;i<pre.size();i++){
            int u=pre[i][0];
            int v=pre[i][1];
            adj[u].push_back(v);
        }
        vector<int>ans;
        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(dfs(i,vis,pathvis,adj)){
                   return {};
                }
            }
        }
        for(int i=0;i<numCourses;i++){
            if(!vis1[i]){
                helper(i,vis1,adj,ans);
            }
        }
        return ans;
    }
};