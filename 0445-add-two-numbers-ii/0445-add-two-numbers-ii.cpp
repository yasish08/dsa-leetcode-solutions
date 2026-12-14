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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        stack<int>st1;
        ListNode*head=NULL;
        stack<int>st2;
        ListNode*temp=l1;
        while(temp){
            st1.push(temp->val);
            temp=temp->next;
        }
        temp=l2;
        while(temp){
            st2.push(temp->val);
            temp=temp->next;
        }
        int carry=0;
        while(!st1.empty()||!st2.empty()||carry!=0){
            int sum=carry;
            if(!st1.empty()){
                sum+=st1.top();
                st1.pop();
            }
            if(!st2.empty()){
                sum+=st2.top();
                st2.pop();
            }
            int digit=sum%10;
            carry=sum/10;
            ListNode*node=new ListNode(digit);
            node->next=head;
            head=node;
        }
        return head;
    }
};