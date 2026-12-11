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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode*curr=head;
        ListNode dummy(0);
        dummy.next=head;
        ListNode* before=&dummy;
        for(int i=1;i<left;i++){
                before=curr;
          curr=curr->next;
        }
        ListNode*start=curr;
        int len=right-left+1;
        ListNode*prev=NULL;
        ListNode*next;
        for(int i=0;i<len;i++){
           next=curr->next;
              curr->next=prev;
              prev=curr;
              curr=next;
        }
        before->next=prev;
        start->next=curr;
        return dummy.next;
    }
};