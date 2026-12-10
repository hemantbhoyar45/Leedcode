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
    int len(ListNode* head){
       ListNode*temp = head;
       int cnt=0;
       while(temp!=NULL){
            temp= temp->next;
            cnt++;
       }
       return cnt;
    }
    void insertattail(ListNode*&head,ListNode*&tail,int val){
        ListNode* temp  =new ListNode(val);
        if(head==NULL){
            head=temp;
            tail=temp;
        }else{
            tail->next= temp;
            tail=temp;
        }
    }
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
          
        int total = k;
        int length = len(head);
        int size = length / k;
        int rem = length % k;
         k = size;
  
        vector<ListNode*>ans;
        ListNode* temp = head;

        ListNode* anshead = NULL;
        ListNode* anstail = NULL;

          while(temp != NULL){
            if(rem != 0){
                k++;
                rem--;
            }

          while(temp != NULL && k > 0){
            insertattail(anshead , anstail , temp->val);
            temp = temp->next;
             k--;
          }

          if(anstail != NULL) anstail->next = NULL;
            ans.push_back(anshead);
           if(temp != NULL && k<= 0){
                anshead = NULL;
                anstail = NULL;
                k = size;
          }
        }
        while(ans.size() < total){
            ans.push_back(NULL);
        }
        return ans;
    }
};