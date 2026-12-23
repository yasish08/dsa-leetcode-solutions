class Solution {
public:
struct Compare {
        bool operator()(const pair<int,string>& a,
                        const pair<int,string>& b) {
            if(a.first==b.first) {
                return a.second>b.second;
            }
            return a.first<b.first;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int>mp;
        for(string str:words){
            mp[str]++;
        }
        priority_queue<pair<int,string>,vector<pair<int,string>>,Compare> pq;
        for(auto it:mp){
            pq.push({it.second,it.first});
        }
        vector<string>ans;
        for(int i=1;i<=k;i++){
           string word=pq.top().second;
           pq.pop();
           ans.push_back(word);
        }
        return ans;
    }
};