class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>mp;
        int j=0;
        int maxfreq=0;
        int maxi=0;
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
           maxi=max(maxi,i-j+1);
        }
       return maxi; 
    }
};