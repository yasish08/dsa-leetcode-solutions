class Node{
    public:
    Node*next;
    int val;
    Node(int val){
        this->val=val;
        next=NULL;
    }
};
class Solution {
public:
    int findTheWinner(int n, int k) {
       Node*head=new Node(1);
       Node*tail=head;
       for(int i=2;i<=n;i++){
         tail->next=new Node(i);
         tail=tail->next;
       }
       tail->next=head;
       Node*curr=head;
       Node*prev=tail;
       while(curr->next!=curr){
         for(int i=1;i<k;i++){
            prev=curr;
            curr=curr->next;
         }
         prev->next=curr->next;
         Node*temp=curr;
         curr=curr->next;
         delete temp;
       }
       int ans=curr->val;
       delete curr;
       return ans;
    }
};