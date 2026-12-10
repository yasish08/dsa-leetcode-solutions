class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
       priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
       vector<vector<int>>dist(heights.size(),vector<int>(heights[0].size(),INT_MAX));
       pq.push({0,{0,0}});
       dist[0][0]=0;
       while(!pq.empty()){
           int effort=pq.top().first;
           int row=pq.top().second.first;
           int col=pq.top().second.second;
           pq.pop();
            if(row==heights.size()-1&&col==heights[0].size()-1){
                return effort;
            }
            if(effort>dist[row][col]){
                continue;
            }
           int dr[]={-1,1,0,0};
           int dc[]={0,0,-1,1};
           for(int i=0;i<4;i++){
            int nr=row+dr[i];
            int nc=col+dc[i];
            int neweffort=INT_MIN;
            if(nr>=0&&nr<heights.size()&&nc>=0&&nc<heights[0].size()){
                neweffort=max(effort,abs(heights[row][col]-heights[nr][nc]));
                if(neweffort<dist[nr][nc]){
                    dist[nr][nc]=neweffort;
                    pq.push({neweffort,{nr,nc}});
                }
            }
           }
       }
       return 0;
    }
};