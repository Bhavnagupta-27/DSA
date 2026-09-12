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
         ListNode*temp1=l1;
         ListNode*temp2=l2;
         int carry=0; 
          ListNode *head=nullptr;
           ListNode*temp=head;
        while(temp1&&temp2){
         ListNode* newnode=new  ListNode ((temp1->val+temp2->val+carry)%10,nullptr);
         if(head==nullptr){
            head=newnode;
            temp=newnode;
         }
         else{
            temp->next=newnode;
            temp=newnode;
         }
        
         carry=(temp1->val+temp2->val+carry)/10;
        temp1= temp1->next;
          temp2= temp2->next;
        }
        while(temp1||temp2){
            if(temp1!=nullptr){
                ListNode* newnode=new  ListNode ((temp1->val+carry)%10,nullptr);
                temp->next=newnode;
                temp=newnode;
                carry=(temp1->val+carry)/10;
                temp1=temp1->next;
            }
             else{
                ListNode* newnode=new  ListNode ((temp2->val+carry)%10,nullptr);
                temp->next=newnode;
                temp=newnode;
                carry=(temp2->val+carry)/10;
                temp2=temp2->next;
            }
        }
            if (carry!=0){
                ListNode* newnode=new  ListNode (carry,nullptr);
                temp->next=newnode;
            }
        return head;
    }
};