class Solution {
public:
//1 1 0
//1 1 0
//0 0 1   [1,0,0]
    void dfs(int node,vector<vector<int>>& isConnected,vector<int>&vis){
        vis[node]=1;
        for(int i=0;i<isConnected.size();i++){
            if(isConnected[node][i]==1&&!vis[i]){
                dfs(i,isConnected,vis);
            }
         }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int cnt=0;
        vector<int>vis(isConnected.size(),0);
        for(int i=0;i<isConnected.size();i++){
            if(!vis[i]){
                dfs(i,isConnected,vis);
                cnt++;
            }
        }
        return cnt;
    }
};