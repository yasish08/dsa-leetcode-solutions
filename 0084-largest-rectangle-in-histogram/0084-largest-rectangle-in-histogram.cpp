class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int maxi=INT_MIN;
        for(int i=0;i<=heights.size();i++){
            while(!st.empty()&&(i==heights.size()||heights[st.top()]>heights[i])){
                int height=heights[st.top()];
                st.pop();
                int width=0;
                if(st.empty()){
                    width=i;
                }
                else{
                    width=i-st.top()-1;
                }
                maxi=max(maxi,height*width);
            }
            st.push(i);
        }
        return maxi;
    }
};