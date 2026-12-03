class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string>mp1;
        unordered_map<string,char>mp2;
        stringstream ss(s);
        string word;
        int i=0;
        while(ss>>word){
            if(i>=pattern.size()){
                return false;
            }
            char a=pattern[i];
            string b=word;
            if(mp1.find(a)!=mp1.end()&&mp1[a]!=b){
                return false;
            }
            if(mp2.find(b)!=mp2.end()&&mp2[b]!=a){
                return false;
            }
            mp1[a]=b;
            mp2[b]=a;
            i++;
        }
        return i==pattern.size();
    }
};