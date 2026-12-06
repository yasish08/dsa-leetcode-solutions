class Solution {
public:
    bool helper(string s,int low,int high){
       while(low<high){
           if(s[low]!=s[high]){
            return false;
           }
           low++;
           high--;
       }
       return true;
    }
    bool validPalindrome(string s) {
        int low=0;
        int high=s.size()-1;
        while(low<high){
            if(s[low]!=s[high]){
                return helper(s,low,high-1)||helper(s,low+1,high);
            }
            low++;
            high--;
        }
        return true;
    }
};