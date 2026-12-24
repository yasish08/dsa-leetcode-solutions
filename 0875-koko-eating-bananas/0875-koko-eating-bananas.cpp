class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi=0;
        int ans=0;
        for(int i=0;i<piles.size();i++){
          maxi=max(maxi,piles[i]);
        }
        int low=1;
        int high=maxi;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long hrs=0;
            for(int i=0;i<piles.size();i++){
                int rem=piles[i]%mid;
                if(rem>0){
                  hrs+=piles[i]/mid+1;
                }
                else{
                    hrs+=piles[i]/mid;
                }
            }
            if(hrs<=h){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};