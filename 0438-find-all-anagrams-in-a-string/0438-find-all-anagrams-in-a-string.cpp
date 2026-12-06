class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<int,int>mp1;
        unordered_map<int,int>mp2;
        vector<int>ans;
        for(int i=0;i<p.size();i++){
            mp1[p[i]]++;
        }
        int k=p.size();
        for(int i=0;i<k;i++){
            mp2[s[i]]++;
            if(mp1==mp2){
            ans.push_back(i-k+1);
            }
        }
        for(int i=k;i<s.size();i++){
            char outgoing=s[i-k];
            mp2[outgoing]--;
            if(mp2[outgoing]==0){
                mp2.erase(outgoing);
            }
            mp2[s[i]]++;
            if(mp1==mp2){
                ans.push_back(i-k+1);
            }
        }
        return ans;
    }
};