class Solution {
public:
    int findparent(int node,vector<int>&parent){
        if(parent[node]==node){
            return node;
        }
        return findparent(parent[node],parent);
    }
    void unionbysize(int pu,int pv,vector<int>&size,vector<int>&parent){
       if(size[pu]<size[pv]){
        parent[pu]=pv;
        size[pv]+=size[pu];
       }
       else{
        parent[pv]=pu;
        size[pu]+=size[pv];
       }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        int components=n;
        vector<int>parent(n);
        vector<int>size(n,1);
        vector<int>ans;
        int extra=0;
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(int i=0;i<connections.size();i++){
            int u=connections[i][0];
            int v=connections[i][1];
            int pu=findparent(u,parent);
            int pv=findparent(v,parent);
            if(pu==pv){
                extra++;
            }
            else{
                unionbysize(pu,pv,size,parent);
                components--;
            }
        }
        if(extra>=components-1){
            return components-1;
        }
        return -1;
    }
};