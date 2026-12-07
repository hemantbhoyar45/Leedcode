class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        stack<char> st;

         for(int i = 0; i < n;i++){
            char ch = s[i];
            st.push(ch);
         }
         int i = 0;
         while(!st.empty()){
             s[i] = st.top();
            st.pop();
            i++;   
         }
     
        // int st = 0; 
        // int e = n - 1;

        // while(st <= e){
        //     swap(s[st], s[e]);
        //     st++;
        //     e--;
        // }
    }
};