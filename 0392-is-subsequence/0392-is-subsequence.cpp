class Solution {
public:
    bool isSubsequence(string s, string t) {
       int a=0;
       int b=0;
       int remaining=s.size();
       while(a<s.size()&&b<t.size()){
        if(t[b]==s[a]){
            remaining--;
           b++;
           a++;
        }
        else if(t[b]!=s[a]){
            b++;
        }
        else{
            a++;
        }
       }
       if(remaining==0){
        return true;
       }
       else{
        return false;
       }
    }
};