class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int cnt=0;
       unordered_map<int,int>mp;
       for(char ch:chars){
        mp[ch]++;
       }
       for(string str:words){
        unordered_map<int,int>mp2;
        for(char ch:str){
            mp2[ch]++;
        }
        bool yes=true;
        for(auto it:mp2){
            if(mp.find(it.first)==mp.end()||mp[it.first]<it.second){
                yes=false;
            }
        }
        if(yes){
            cnt+=str.size();
        }
       }
       return cnt;
    }
};