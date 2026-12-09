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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL || head->next == NULL){
            return NULL;
        }

        int len = 0;
        ListNode* temp = head;
        while(temp != NULL){
            temp = temp->next;
            len++;
        }
    
     int position = len - n;
     temp = head;

     if(position == 0){
        temp = head;
        head = head->next;
        delete temp;
        return head;
     }
     
     ListNode* prev = NULL;
     ListNode* curr = head;

     for(int i= 0; i < position; i++){
           prev = curr;
           curr = curr->next;
     }
     prev -> next = curr->next;
     delete curr;
     return head;

    }
};