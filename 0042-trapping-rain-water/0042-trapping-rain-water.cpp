class Solution {
public:
    int trap(vector<int>& h) {
        int water=0;
        int low=0;
        int high=h.size()-1;
        int leftmax=0;
        int rightmax=0;
        while(low<=high){
           if(h[low]<=h[high]){
            leftmax=max(leftmax,h[low]);
            water+=leftmax-h[low];
            low++;
           }
           else{
            rightmax=max(rightmax,h[high]);
            water+=rightmax-h[high];
            high--;
           }
        }
        return water;
    }
};