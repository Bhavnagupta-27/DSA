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
    ListNode* swapPairs(ListNode* head) {
         ListNode*temp=head;
         ListNode*nhead=nullptr;
         ListNode*prev=nullptr;
        if(head==nullptr||head->next==nullptr){
            return head;
        }
        while(temp!=nullptr&&temp->next!=nullptr){
           ListNode*temp1=temp->next;
            if(temp==head){
            nhead=temp1;
            }
            if(prev!=nullptr){
            prev->next=temp1;
            }
            temp->next=temp1->next;
            temp1->next=temp;
            prev=temp;
            temp=temp->next;
        }
        return nhead;
    }
};