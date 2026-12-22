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
    ListNode* oddEvenList(ListNode* head) {
       ListNode dummyeven(0);
       ListNode*even=&dummyeven;
       ListNode dummyodd(0);
       ListNode*odd=&dummyodd;
       ListNode*temp=head;
       int cnt=0;
       while(temp!=NULL){
        cnt++;
        if(cnt%2==0){
            even->next=temp;
            even=even->next;
        }
        else{
            odd->next=temp;
            odd=odd->next;
        }
        temp=temp->next;
       } 
       even->next=NULL;
       odd->next=dummyeven.next;
       return dummyodd.next;
    }
};