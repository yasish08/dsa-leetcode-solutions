class Solution {
public: 
    void helper(string digits,string temp,vector<string>&ans,int  i,unordered_map<int,string>&mp){
       if(temp.size()==digits.size()){
        ans.push_back(temp);
        return;
       }
        string s=mp[digits[i]];
        for(char ch:s){
            temp+=ch;
            helper(digits,temp,ans,i+1,mp);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
       unordered_map<int,string>mp;
       mp['2']="abc";
       mp['3']="def";
       mp['4']="ghi";
       mp['5']="jkl";
       mp['6']="mno";
       mp['7']="pqrs";
       mp['8']="tuv";
       mp['9']="wxyz";
       vector<string>ans;
       string temp="";
       helper(digits,temp,ans,0,mp);
       return ans;
    }
};