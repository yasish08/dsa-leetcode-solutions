class Solution {
public:
    string simplifyPath(string path) {
        stack<string>st;
        string ans="";
        string temp="";
        path+='/';
        for(int i=0;i<path.size();i++){
            if(path[i]!='/'){
                temp+=path[i];
            }
            else{
              if(temp==".."){
                if(!st.empty()){
                   st.pop();
                }
              }
              else if(temp!="."&&temp!=""){
                st.push(temp);
              }
              temp="";
            }
        }
        while(!st.empty()){
            ans='/'+st.top()+ans;
            st.pop();
        }
        if(ans.empty()){
            return "/";
        }
        return ans;
    }
};