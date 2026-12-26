class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size()){
            return "";
        }
        int start=0;
        int mini=INT_MAX;
        unordered_map<int,int>mp;
        for(char ch:t){
            mp[ch]++;
        }
        int j=0;
        int rem=t.size();
        for(int i=0;i<s.size();i++){
           if(mp.find(s[i])!=mp.end()&&mp[s[i]]>0){
            rem--;
           }
           mp[s[i]]--;
           while(rem==0){
            if(mini>i-j+1){
                start=j;
                mini=i-j+1;
            }
            mp[s[j]]++;
            if(mp.find(s[j])!=mp.end()&&mp[s[j]]>0){
                rem++;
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