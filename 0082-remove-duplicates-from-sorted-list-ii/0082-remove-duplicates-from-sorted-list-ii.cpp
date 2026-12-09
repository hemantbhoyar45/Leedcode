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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL || head->next ==  NULL){
            return head;
        }
        ListNode* ans = new ListNode(-1);
        ans->next = head;

        ListNode* prev = ans;
        ListNode* curr = head;

      while(curr != NULL){
          if(curr -> next != NULL && curr->val == curr->next->val){
            int dupval = curr->val;
          
          while(curr != NULL && dupval == curr->val){
             ListNode* temp = curr;
             curr = curr->next;
             delete temp;
          }
          prev -> next = curr;

          }else{
            prev = curr;
            curr = curr->next;
          }
      }
      return ans->next;
    }
};