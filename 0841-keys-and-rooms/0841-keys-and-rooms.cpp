class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        if(rooms.size()==0){
            return false;
        }
        vector<int>vis(rooms.size(),0);
        queue<int>q;
        q.push(0);
        vis[0]=1;
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                int node=q.front();
                q.pop();
                for(int neighbor:rooms[node]){
                    if(!vis[neighbor]){
                       vis[neighbor]=1;
                       q.push(neighbor);
                    }
                }
            }
        }
        for(int i=0;i<vis.size();i++){
            if(!vis[i]){
                return false;
            }
        }
        return true;
    }
};