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
    ListNode* modifiedList(vector<int>& nums, ListNode*head){
          unordered_set<int> s;
          for(int num: nums){
            s.insert(num);                            
          }
         ListNode* dummy=new ListNode(0,head);
         ListNode* temp=head;
         ListNode* prev=dummy;
        while(temp!=nullptr){
            if(s.count(temp->val)==1){
                prev->next=temp->next;
                 temp=prev->next;
            }
            else{
                prev=temp;
                temp=temp->next;
            }
        }
        return dummy->next;
    }
};