class Solution {
public:
    string longestPalindrome(string s) {
        int maxi=0;
        int start=0;
       for(int i=0;i<s.size();i++){
        int low=i;
        int high=i;
        while(low>=0&& high<s.size()&&s[low]==s[high]){
            if(high-low+1>maxi){
                maxi=high-low+1;
                start=low;
            }
            low--;
            high++;

        }
       low=i;
       high=i+1;
       while(low>=0&& high<s.size()&&s[low]==s[high]){
            if(high-low+1>maxi){
                maxi=high-low+1;
                start=low;
            }
            low--;
            high++;

        }
       } 
       return s.substr(start,maxi);
    }
};