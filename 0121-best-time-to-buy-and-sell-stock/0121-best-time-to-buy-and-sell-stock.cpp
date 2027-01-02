class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int i=0;
       int maxi=0;
       for(int j=i;j<prices.size();j++){
        if(prices[i]>prices[j]){
            i=j;
        }
        int profit=prices[j]-prices[i];
        maxi=max(profit,maxi);
       } 
       return maxi;
    }
};