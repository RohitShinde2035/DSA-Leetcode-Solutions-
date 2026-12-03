class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> st;
        int i = 0;
        while(i<s.size()){
            if(!st.empty() && st.top() == s[i]) {
                st.pop();
            }
            else{
                st.push(s[i]);
            }
            i++;
        }
        string res = "";
        while(!st.empty()){
            res = st.top() + res;
            st.pop();
        }
        return res;
    }
};