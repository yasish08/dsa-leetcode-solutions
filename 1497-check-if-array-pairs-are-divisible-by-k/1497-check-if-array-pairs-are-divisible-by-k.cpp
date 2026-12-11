class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            int rem=arr[i]%k;
            if(rem<0){
                rem+=k;
            }
            int partner=k-rem;
            if(rem==0){
                partner=0;
            }
            if(mp.find(partner)!=mp.end()){
                mp[partner]--;
                if(mp[partner]==0){
                    mp.erase(partner);
                }
            }
            else{
                mp[rem]++;
            }
        }
        return mp.empty();
    }
};