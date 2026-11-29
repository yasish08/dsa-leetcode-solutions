class Solution {
public:
    int myAtoi(string s) {
        int i=0;
       while(i<s.size() && s[i]==' '){
        i++;
       } 
       int sign=1;
       if(s[i]=='-'){
        sign=-1;
        i++;
       }
       else if(s[i]=='+'){
        sign=1;
        i++;
       }
       long long num=0;
       while(i<s.size()&&isdigit(s[i])){
        int digit=s[i]-'0';
        num=num*10+digit;
        if(sign*num>=INT_MAX) return INT_MAX;
        if(sign*num<=INT_MIN) return INT_MIN;
        i++;
       }
       return sign*num;
    }
};