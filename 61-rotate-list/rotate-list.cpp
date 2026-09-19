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
            ListNode* temp=head;
            if(head==nullptr){
                return nullptr;
            }
            ListNode* ntemp=nullptr;
         int count=0;
         while(temp!=nullptr){
            count++;
            temp=temp->next;
         }
         k=k%count;
         if(k==0){
            return head;
         }
         int a=count-k;
         int c=0;
         temp=head;
         while(temp!=nullptr){
             c++;
             if(c==a){
                ntemp=temp->next;
                temp->next=nullptr;
                break;
             }
             temp=temp->next;
         }
             ListNode* newhead=ntemp;
         while(ntemp->next!=nullptr){
            ntemp=ntemp->next;
         }
         ntemp->next=head;
         return newhead;
    }
};