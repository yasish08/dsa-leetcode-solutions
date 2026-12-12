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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==NULL){
            return NULL;
        }
         ListNode*temp=head;
        int count=0;
        while(temp!=NULL&&count<k){
            count++;
            temp=temp->next;
        }
        if(count<k){
            return head;
        }
        ListNode* curr=head;
        ListNode* next;
        ListNode* prev=NULL;
        for(int i=0;i<k&&curr!=NULL;i++){
           next=curr->next;
           curr->next=prev;
           prev=curr;
           curr=next;
        }
        head->next=reverseKGroup(curr,k);
        return prev; 
    }
};