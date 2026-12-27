class Solution {
public:
    string removeStars(string s) {
        int n = s.length();
        stack<char> st;

        string ans = "";

        for(int i = 0; i < n; i++){
            if(s[i] == '*'){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        while(!st.empty()){
            char top = st.top();
            st.pop();
            ans.push_back(top);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};