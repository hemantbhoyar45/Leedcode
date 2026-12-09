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
    ListNode* partition(ListNode* head, int x) {
        if(head == NULL || head->next == NULL){
            return head;
        }

        ListNode* smallhead = new ListNode(-1);
        ListNode* smalltail = smallhead;
        ListNode* bighead = new ListNode(-1);
        ListNode* bigtail = bighead;

        ListNode* temp = head;
        while(temp != NULL){
            int val = temp->val;
            if(val < x){
                smalltail -> next = temp;
                smalltail = smalltail->next;
            }else{
                bigtail -> next = temp;
                bigtail = bigtail->next;
            }
            temp = temp->next;
        }
        smalltail -> next = bighead->next;
        bigtail->next = NULL;

        return smallhead->next;
    }
};