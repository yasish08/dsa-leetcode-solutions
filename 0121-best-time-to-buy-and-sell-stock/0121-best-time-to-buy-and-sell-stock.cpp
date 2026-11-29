class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int maxi=0;
       int profit=0;
       int i=0;
        for(int j=i+1;j<prices.size();j++){
           if(prices[j]<prices[i]){
            i=j;
           }
           profit=prices[j]-prices[i];
           maxi=max(maxi,profit);
        }
       return maxi; 
    }
};