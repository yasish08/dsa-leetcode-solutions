class Solution {
public:
    string frequencySort(string s) {
        unordered_map<int,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        priority_queue<pair<int,int>>pq;
        for(auto it:mp){
            pq.push({it.second,it.first});
        }
        string ans="";
        while(!pq.empty()){
            for(int i=0;i<pq.top().first;i++){
               ans+=pq.top().second;
            }
            pq.pop();
        }
        return ans;
    }
};