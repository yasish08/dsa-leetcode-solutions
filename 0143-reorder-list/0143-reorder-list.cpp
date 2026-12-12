/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    void reorderList(ListNode* head) {
        if(head==NULL||head->next==NULL){
            return ;
        }
       ListNode*fast=head;
       ListNode*slow=head;
       ListNode*prev=NULL;
       while(fast!=NULL&&fast->next!=NULL){
        fast=fast->next->next;
        prev=slow;
        slow=slow->next;
       } 
       prev->next=NULL;
       ListNode*curr=slow;
       prev=NULL;
       ListNode*next;
       while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
       }
      ListNode dummy(0);
      ListNode*a=head;
      ListNode*b=prev;
      ListNode*tail=&dummy;
      while(a!=NULL&&b!=NULL){
        tail->next=a;
        a=a->next;
        tail=tail->next;
        tail->next=b;
        b=b->next;
        tail=tail->next;
      }
    }
};