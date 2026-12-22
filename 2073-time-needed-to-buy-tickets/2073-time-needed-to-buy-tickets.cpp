class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
       queue<int>q;
       for(int i=0;i<tickets.size();i++){
        q.push(i);
       } 
       int time=0;
       while(!q.empty()){
        int index=q.front();
        q.pop();
        tickets[index]--;
        time++;
        if(index==k){
            if(tickets[index]==0){
               return time;
            }
        }
        if(tickets[index]!=0)
        q.push(index);
       }
       return -1;
    }
};