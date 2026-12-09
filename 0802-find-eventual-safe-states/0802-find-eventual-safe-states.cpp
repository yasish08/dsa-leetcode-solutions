class Solution {
public:
    bool dfs(vector<vector<int>>&graph,int node,vector<int>&vis,vector<int>&vispath){
        vis[node]=1;
        vispath[node]=1;
        for(int neighbor:graph[node]){
            if(!vis[neighbor]){
                if(dfs(graph,neighbor,vis,vispath)){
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
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int>ans;
        vector<int>vis(graph.size(),0);
        vector<int>vispath(graph.size(),0);
        for(int i=0;i<graph.size();i++){
            if(!vis[i]){
                dfs(graph,i,vis,vispath);
            }
        }
        for(int i=0;i<vispath.size();i++){
           if(vispath[i]==0){
            ans.push_back(i);
           }
        }
        return ans;
    }
};