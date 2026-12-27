class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int , int> ans;
        stack<int> st;

        int n = nums2.size();
        int m = nums1.size();

        st.push(-1);
        for(int i = n - 1; i >= 0; i--){
            while(st.top()!= -1 && st.top() <= nums2[i]){
               st.pop();
            }
            ans[nums2[i]] = st.top();
            st.push(nums2[i]);
        }
 
        vector<int> result;
        for(int i = 0; i < m; i++){
             result.push_back(ans[nums1[i]]);
        }
        return result;
    }
};