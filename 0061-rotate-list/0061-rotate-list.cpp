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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL){
            return NULL;
        }
        ListNode*curr=head;
        int n=0;
        while(curr!=NULL){
            n++;
            curr=curr->next;
        }
        k=k%n;
        if(k==0){
            return head;
        }
        ListNode*temp=head;
        for(int i=0;i<n-k-1;i++){
          temp=temp->next;
        }
        ListNode*sechalf=temp->next;
        temp->next=NULL;
        ListNode*sec=sechalf;
        while(sec->next!=NULL){
            sec=sec->next;
        }
          sec->next=head;
        return sechalf;
    }
};