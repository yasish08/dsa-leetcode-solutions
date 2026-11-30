class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        unordered_set<char>st={'a','e','i','o','u'};
        vector<int>arr(words.size(),0);
        for(int i=0;i<words.size();i++){
            if(st.find(words[i][0])!=st.end()&&st.find(words[i][words[i].size()-1])!=st.end()){
              arr[i]=1;
            }
        }
        vector<int>prefix(words.size());
        prefix[0]=arr[0];
        for(int i=1;i<arr.size();i++){
            prefix[i]=prefix[i-1]+arr[i];
        }
        vector<int>ans(queries.size());
        for(int i=0;i<queries.size();i++){
            int l=queries[i][0];
            int r=queries[i][1];
            if(l==0){
                ans[i]=prefix[r];
            }
            else{
                ans[i]=prefix[r]-prefix[l-1];
            }
        }
        return ans;
    }
};