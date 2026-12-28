class Solution {
public:
    void helper(string s,vector<string>&temp,vector<string>&ans,int start){
        if(temp.size()==4){
            if(start==s.size()){
                string ip="";
                for(int i=0;i<temp.size();i++){
                    ip+=temp[i];
                    if(i!=temp.size()-1){
                        ip+='.';
                    }
                }
                ans.push_back(ip);
            }
            return;
        }
        for(int i=start;i<s.size()&&i<start+3;i++){
                string part=s.substr(start,i-start+1);
                if(part[0]=='0'&&part.size()>1){
                    continue;
                }
                int num=stoi(part);
                if(num>=0&&num<=255){
                      temp.push_back(part);
                       helper(s,temp,ans,i+1);
                      temp.pop_back();
                }
        }
    }
    vector<string> restoreIpAddresses(string s) {
       vector<string>ans;
       vector<string>temp;
       int start=0;
       helper(s,temp,ans,start);
       return ans;
    }
};