class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
       unordered_map<int,int>mp1;
       unordered_map<int,int>mp2;
       for(char ch:magazine){
        mp1[ch]++;
       } 
       for(char ch:ransomNote){
        mp2[ch]++;
       }
       for(auto it:mp2){
        if(mp1.find(it.first)==mp1.end()||mp1[it.first]<it.second){
            return false;
        }
       }
        return true;
    }
};