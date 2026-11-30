class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string>mp1;
        unordered_map<string,char>mp2;
        stringstream ss(s);
        int i=0;
        string word;
        while(ss>>word){
           if(i>=pattern.size()){
            return false;
           }
           char a=pattern[i];
           if(mp1.find(a)!=mp1.end()){
            if(mp1[a]!=word){
                return false;
            }
           } 
           if(mp2.find(word)!=mp2.end()){
            if(mp2[word]!=a){
                return false;
            }
           } 
           mp1[a]=word;
           mp2[word]=a;
           i++;
        }
        return i==pattern.size();
    }
};