class Solution {
public:
    string minWindow(string s, string t) {
        if(s.size()<t.size()){
            return "";
        }
        unordered_map<int,int>mp;
        for(int i=0;i<t.size();i++){
            mp[t[i]]++;
        }
        int mini=INT_MAX;
        int start=0;
        int remaining=t.size();
        int j=0;
        for(int i=0;i<s.size();i++){
            if(mp[s[i]]>0){
                remaining--;
            }
            mp[s[i]]--;
            while(remaining==0){
                if(i-j+1<mini){
                    mini=i-j+1;
                    start=j;
                }
                mp[s[j]]++;
                if(mp[s[j]]>0){
                    remaining++;
                }
                j++;
            }
        }
        if(mini==INT_MAX){
            return "";
        }
        return s.substr(start,mini);
    }
};