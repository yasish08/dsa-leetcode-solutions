class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int j=0;
      unordered_map<int,int>mp;
      int maxi=0;
      for(int i=0;i<s.size();i++){
        mp[s[i]]++;
        while(mp[s[i]]>1){
            mp[s[j]]--;
            if(mp[s[i]]==0){
                mp.erase(s[i]);
            }
            j++;
        }
        maxi=max(maxi,i-j+1);
      }  
      return maxi;
    }
};