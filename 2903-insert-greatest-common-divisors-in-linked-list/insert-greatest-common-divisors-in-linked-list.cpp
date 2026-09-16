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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if(head->next==nullptr){
            return head;
        }
         ListNode * temp=head;
         int value;
         while(temp->next!=nullptr){
           value= gcd(temp->val,temp->next->val);
           ListNode * move =temp->next;
            ListNode * newnode=new  ListNode(value,nullptr);
            newnode->next=temp->next;
            temp->next=newnode;
            temp=move;
         }
         return head;
    }
};