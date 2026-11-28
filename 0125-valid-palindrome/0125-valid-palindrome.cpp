class Solution {
public:
    bool isPalindrome(string s) {
        string dup="";
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                dup+=tolower(s[i]);
            }
        }
        int low=0;
        int high=dup.size()-1;
        while(low<high){
            if(dup[low]!=dup[high]){
                return false;
            }
            low++;
            high--;
        }
        return true;
    }
};