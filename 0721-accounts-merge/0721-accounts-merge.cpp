class Solution {
public:
    int foundparent(int node,vector<int>&parent){
        if(parent[node]==node){
            return node;
        }
        return parent[node]=foundparent(parent[node],parent);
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
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
       int n=accounts.size();
       vector<int>parent(n);
       vector<int>size(n,1);
       for(int i=0;i<n;i++){
        parent[i]=i;
       }
       unordered_map<string,int>mp;
       for(int i=0;i<accounts.size();i++){
        for(int j=1;j<accounts[i].size();j++){
            string email=accounts[i][j];
            if(mp.find(email)==mp.end()){
              mp[email]=i;
            }
            else{
                int pu=foundparent(i,parent);
                int pv=foundparent(mp[email],parent);
                if(pu!=pv)
                unionbysize(pu,pv,size,parent);
            }
        }
       } 
       vector<vector<string>>merged(n);
       for(auto it:mp){
        string email=it.first;
        int node=it.second;
        int root=foundparent(node,parent);
        merged[root].push_back(email);
       }
       vector<vector<string>>ans;
       for(int i=0; i<n; i++){
            if(merged[i].empty()){
                continue;
            }
            sort(merged[i].begin(),merged[i].end());
            vector<string> temp;
            temp.push_back(accounts[i][0]);
            for(string email : merged[i]){
                temp.push_back(email);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};