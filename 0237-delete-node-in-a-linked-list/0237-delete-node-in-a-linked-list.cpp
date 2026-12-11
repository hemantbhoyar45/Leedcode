/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* curr = node;

        if(curr == NULL || curr->next == NULL)
            return;

            ListNode* temp = curr->next;

            curr->val = temp->val;
            curr->next = curr->next->next;

            delete temp;
        }
};