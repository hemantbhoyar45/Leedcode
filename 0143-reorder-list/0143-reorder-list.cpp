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
    ListNode* reverse(ListNode* head){
        if(head == NULL || head -> next == NULL){
            return head;
        }
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* forward = NULL;

        while(curr != NULL){
            forward = curr->next;
            curr->next = prev;
            prev = curr;
            curr = forward;
        }
        return prev;
    }

    ListNode* mid(ListNode* head){
        if(head == NULL || head -> next == NULL){
            return head;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    void reorderList(ListNode* head) {
        if(head == NULL || head -> next == NULL){
            return ;
        }

         ListNode* first = head;
         ListNode* middle = mid(head);
         ListNode* second = reverse(middle->next);
         middle->next = NULL;

         while(second != NULL){

            ListNode* nextstart = first->next;
            ListNode* nextsecond = second->next;

            first -> next = second;
            second->next = nextstart;
            first = nextstart;
            second = nextsecond;
         }
    }
};