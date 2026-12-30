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
    bool isPalindrome(ListNode* head) {
        ListNode*fast=head;
        ListNode*slow=head;
        while(fast->next!=NULL&&fast->next->next!=NULL){
           fast=fast->next->next;
           slow=slow->next;
        }
        ListNode*curr=slow->next;
        slow->next=NULL;
        ListNode*prev=NULL;
        ListNode*next;
        while(curr!=NULL){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        ListNode*a=head;
        ListNode*b=prev;
        while(a!=NULL&&b!=NULL){
            if(a->val!=b->val){
                return false;
            }
            a=a->next;
            b=b->next;
        }
        return true;
    }
};