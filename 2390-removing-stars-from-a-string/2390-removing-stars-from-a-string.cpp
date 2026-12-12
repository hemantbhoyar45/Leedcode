class Solution {
public:
    string removeStars(string s) {
        stack<char> st;
        int n = s.length();
        string ans = "";

        for (int i = 0; i < n; i++) {
            char ch = s[i];
            if (ch == '*') {
                st.pop();
            } else {
                st.push(ch);
            }
        }
        while (!st.empty()) {
            char top = st.top();
            st.pop();
            ans.push_back(top);
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};