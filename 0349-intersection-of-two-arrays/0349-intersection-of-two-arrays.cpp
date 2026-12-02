class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

        set<int> ans;

        int n = nums1.size();
        int m = nums2.size();

        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        int i = 0;
        int j = 0;
       
       while(i < n && j < m){
         if(nums1[i] == nums2[j]){
             ans.insert(nums1[i]);
             i++;
         }else if(nums1[i] < nums2[j]){
              i++;
         }else{
            j++;
         }
       }
       return vector<int>(ans.begin(), ans.end());
    }
};