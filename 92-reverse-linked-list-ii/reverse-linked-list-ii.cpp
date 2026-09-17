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
 ListNode*reverse( ListNode*head){
    if(head==nullptr||head->next==nullptr){
        return head;
    }
     ListNode* newhead=reverse(head->next);
      ListNode*front=head->next;
      front->next=head;
      head->next=nullptr;
      return newhead;
 }
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode*temp=head;
        int count=0;
            ListNode*before=nullptr;
            ListNode*nleft=nullptr;
            ListNode*after=nullptr;
            ListNode*nright=nullptr;
         if(left==right){
            return head;
         }
        while(temp!=nullptr){
            count++;
            if(count==left){
               nleft=temp;
            }
            else if(count==right){
                nright=temp;
                after=temp->next;
                nright->next=nullptr;
            }
            else if(count==left-1){
                before=temp;
            }
            temp=temp->next;
        }
        if(left==1){
           ListNode*newhead=reverse(nleft);
           nleft->next=after;
           return newhead; 
        }
        ListNode*newhead=reverse(nleft);
        before->next=newhead;
        nleft->next=after;
        return head;
    }
};