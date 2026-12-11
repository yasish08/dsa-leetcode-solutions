class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
       unordered_map<int,int>mp;
       for(char ch:chars){
        mp[ch]++;
       }
       int cnt=0;
       for(string s:words){
        unordered_map<int,int>temp=mp;
        int rem=s.size();
        for(int i=0;i<s.size();i++){
            if(temp[s[i]]>0){
               temp[s[i]]--;
               rem--; 
            }
        }
        if(rem==0){
            cnt+=s.size();
        }
       }
       return cnt;
    }
};