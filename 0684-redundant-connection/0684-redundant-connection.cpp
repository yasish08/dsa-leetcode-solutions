class Solution {
public:
    int ultimateparent(int node,vector<int>&parent){
        if(parent[node]==node){
            return node;
        }
        return ultimateparent(parent[node],parent);
    }
    void unionbysize(int pu,int pv,vector<int>&parent,vector<int>&size){
        if(size[pu]<size[pv]){
            parent[pu]=pv;
            size[pv]+=size[pu];
        }
        else {
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>parent(n+1);
        vector<int>size(n+1,1);
        for(int i=1;i<=n;i++){
         parent[i]=i;
        }
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            int pu=ultimateparent(u,parent);
            int pv=ultimateparent(v,parent);
            if(pu==pv){
               return {u,v};
            }
            else{
                unionbysize(pu,pv,parent,size);
            }
        }
        return {};
    }
};