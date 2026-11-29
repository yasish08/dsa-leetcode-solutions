class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        for(char ch:s){
            mp1[ch]++;
        }
        for(char ch:t){
            mp2[ch]++;
        }
        for(auto it:mp2){
            if(mp1.find(it.first)==mp1.end()||mp1[it.first]<it.second){
               return it.first; 
            }
        }
        return ' ';
    }
};