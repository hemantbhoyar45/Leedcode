class Solution {
public:
    string makeGood(string s) {
        int n = s.length();
        string ans;

        for(int i = 0; i < n; i++){
            char ch = s[i];
           if(!ans.empty() && abs(ans.back() - ch) == 32){
            ans.pop_back();
           }else{
           ans.push_back(ch);
             }
           }
           return ans;
    }
};