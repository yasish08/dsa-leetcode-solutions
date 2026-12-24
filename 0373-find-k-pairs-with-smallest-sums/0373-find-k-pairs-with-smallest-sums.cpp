class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<vector<int>>ans;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        if(nums1.size()==0||nums2.size()==0||k==0){
            return ans;
        }
       for(int i=0;i<min(k,(int)nums1.size());i++){
        pq.push({nums1[i]+nums2[0],{i,0}});
       }
       while(!pq.empty()&&ans.size()<k){
        int i=pq.top().second.first;
        int j=pq.top().second.second;
        pq.pop();
        ans.push_back({nums1[i],nums2[j]});
        if(j+1<nums2.size()){
            pq.push({nums1[i]+nums2[j+1],{i,j+1}});
        }
       }
       return ans;
    }
};