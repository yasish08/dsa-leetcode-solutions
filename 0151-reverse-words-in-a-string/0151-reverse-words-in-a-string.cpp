class Solution {
public:
    string reverseWords(string s) {
        string ans;
        reverse(s.begin(),s.end());
        stringstream ss(s);
        string  word;
        while(ss>>word){
            reverse(word.begin(),word.end());
            ans+=word+" ";
        }
        if(!ans.empty()){
            ans.pop_back();
        }
         return ans; 
    }
};