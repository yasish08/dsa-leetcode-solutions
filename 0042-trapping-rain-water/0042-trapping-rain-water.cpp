class Solution {
public:
    int trap(vector<int>& height) {
        int water=0;
        int low=0;
        int high=height.size()-1;
        int maxleft=0;
        int maxright=0;
        while(low<=high){
            if(height[low]<=height[high]){
               maxleft=max(maxleft,height[low]);
               water+=maxleft-height[low];
               low++;
            }
            else{
                maxright=max(maxright,height[high]);
                water+=maxright-height[high];
                high--;
            }
        }
        return water;
    }
};