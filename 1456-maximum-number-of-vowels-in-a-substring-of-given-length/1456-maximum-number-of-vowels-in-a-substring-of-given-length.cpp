class Solution {
public:
    int maxVowels(string s, int k) {
       unordered_map<int,int>mp;
       mp['a']=1;
       mp['e']=1;
       mp['i']=1;
       mp['o']=1;
       mp['u']=1;
       int j=0;
       int cnt=0;
       for(int i=0;i<k;i++){
        if(mp.find(s[i])!=mp.end()){
            cnt++;
        }
       }
       int maxi=cnt;
       for(int i=k;i<s.size();i++){
        if(mp.find(s[j])!=mp.end()){
           cnt--;
        }
        j++;
        if(mp.find(s[i])!=mp.end()){
            cnt++;
        }
        maxi=max(cnt,maxi);
       }
       return maxi;
    }
};