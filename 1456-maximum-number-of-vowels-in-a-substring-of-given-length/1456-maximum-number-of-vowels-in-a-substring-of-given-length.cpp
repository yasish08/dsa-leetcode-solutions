class Solution {
public:
    int maxVowels(string s, int k) {
        unordered_map<int,int>mp;
        mp['a']=1;
        mp['e']=1;
        mp['i']=1;
        mp['o']=1;
        mp['u']=1;
        int cnt=0;
        for(int i=0;i<k;i++){
            if(mp.find(s[i])!=mp.end()){
                cnt++;
            }
        }
        int maxi=cnt;
        for(int i=k;i<s.size();i++){
            char outgoing=s[i-k];
            if(mp.find(outgoing)!=mp.end()){
              cnt--;
            }
            if(mp.find(s[i])!=mp.end()){
                cnt++;
            }
            maxi=max(maxi,cnt);
        }
        return maxi;
    }
};