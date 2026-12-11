class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int len=0;
        unordered_map<int,int>mp1;
        for(char ch:chars){
            mp1[ch]++;
        }
        for(string str:words){
            unordered_map<int,int>mp2;
            int size=str.size();
            for(char ch:str){
               mp2[ch]++;
            }
            for(char ch:str){
                if(mp1[ch]>=mp2[ch]){
                    size--;
                }
            }
            if(size==0)
                len+=str.size();
        }
        return len;
    }
};