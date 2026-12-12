class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& pre) {
        vector<int>indegree(numCourses,0);
        vector<int>ans;
        vector<vector<int>>adj(numCourses);
        queue<int>q;
        for(int i=0;i<pre.size();i++){
            int u=pre[i][1];
            int v=pre[i][0];
            adj[u].push_back(v);
        }
        for(int i=0;i<adj.size();i++){
           for(int neighbor:adj[i]){
              indegree[neighbor]++;
            }
        }
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int node=q.front();
            ans.push_back(node);
            q.pop();
            for(int neighbor:adj[node]){
                indegree[neighbor]--;
                if(indegree[neighbor]==0){
                    q.push(neighbor);
                }
            }
        }
        if(numCourses>ans.size()){
            return {};
        }
        return ans;
    }
};