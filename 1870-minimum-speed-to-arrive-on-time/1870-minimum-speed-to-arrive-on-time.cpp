class Solution {
public:
    int minSpeedOnTime(vector<int>& dist, double k) {
       int low=1;
       int high=10000000;
       int ans=-1;
       while(low<=high){
        int mid=low+(high-low)/2;
        double totalhrs=0;
        for(int i=0;i<dist.size();i++){
            int rem=dist[i]%mid;
            if(i==dist.size()-1){
                totalhrs+=(double)dist[i]/mid;
            }
            else{
                if(rem>0){
                int sum=dist[i]/mid+1;
                totalhrs+=sum;
                }
               else{
                 totalhrs+=dist[i]/mid;
                }
            }
        }
        if(totalhrs<=k){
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