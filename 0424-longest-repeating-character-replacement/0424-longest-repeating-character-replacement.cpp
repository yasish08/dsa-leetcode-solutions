class Solution {
public:
    int characterReplacement(string s, int k) {
       int maxi=0;
       int maxfreq=0;
       int j=0;
       unordered_map<char,int>mp;
       for(int i=0;i<s.size();i++){
        mp[s[i]]++;
        maxfreq=max(maxfreq,mp[s[i]]);
        while(i-j+1-maxfreq>k){
            mp[s[j]]--;
            if(mp[s[j]]==0){
                mp.erase(s[j]);
            }
            j++;
        }
        maxi=max(i-j+1,maxi);
       } 
       return maxi;
    }
};