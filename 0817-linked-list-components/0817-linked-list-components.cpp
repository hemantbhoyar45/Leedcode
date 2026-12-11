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
    int numComponents(ListNode* head, vector<int>& nums) {
            unordered_set<int> s(nums.begin() , nums.end());
            bool pretrack = false;
            int cnt = 0;
            ListNode* temp = head;

            while(temp != NULL){
                int val = temp->val;
                if(s.count(val)){
                   if(pretrack == false){
                      cnt++;
                   }
                   pretrack = true;
                }else{
                     pretrack = false;
                }
                temp = temp ->next;
            }
            return cnt;
    }
};