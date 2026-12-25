class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size()>nums2.size()){
        swap(nums1,nums2);
        }
        int n=nums1.size();
        int m=nums2.size();
        int low=0;
        int high=n;
        int leftsize=(m+n+1)/2;
        while(low<=high){
            int cut1=low+(high-low)/2;
            int cut2=leftsize-cut1;
            int l1=INT_MIN,l2=INT_MIN;
            int r1=INT_MAX,r2=INT_MAX;
            if(cut1>0){
                l1=nums1[cut1-1];
            }
            if(cut1<n){
                r1=nums1[cut1];
            }
            if(cut2>0){
                l2=nums2[cut2-1];
            }
            if(cut2<m){
                r2=nums2[cut2];
            }
            if(l1<=r2 && l2<=r1){
                if((n+m)%2==0){
                    int a=max(l1,l2);
                    int b=min(r1,r2);
                    return (double)(a+b)/2;
                }
                else{
                    return (double)max(l1,l2);
                }
            }
            else if(l2>r1){
                low=cut1+1;
            }
            else{
                high=cut1-1;
            }
        }
        return -1;
    }
};