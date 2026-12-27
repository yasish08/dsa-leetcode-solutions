class Solution {
public: 
    void helper(int n,string& temp,vector<string>& ans,int &open,int &close){
        if(temp.size()==2*n){
            ans.push_back(temp);
            return;
        }
        if(open<n){
            open++;
            temp.push_back('(');
            helper(n,temp,ans,open,close);
            temp.pop_back();
            open--;
        }
        if(open>close){
            close++;
            temp.push_back(')');
            helper(n,temp,ans,open,close);
            temp.pop_back();
            close--;
        }
    }
    vector<string> generateParenthesis(int n) {
        string temp="";
        vector<string>ans;
        int open=0;
        int close=0;
        helper(n,temp,ans,open,close);
        return ans;
    }
};