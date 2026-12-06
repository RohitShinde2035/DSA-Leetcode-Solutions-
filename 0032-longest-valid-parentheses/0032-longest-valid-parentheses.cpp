class Solution {
public:
    int longestValidParentheses(string s) {
        int left = 0, right = 0, maxlen = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i]=='(') left++;
            else right++;

            if(left== right){
                maxlen = max(maxlen, 2*right);
            }
            else if(right>left){
                left = right = 0;
            }
        }
        right = left = 0;
        
        for(int i = s.size(); i>=0; i--){
            if(s[i]==')') right++;
            else left++;

            if(left == right){
                maxlen = max(maxlen, 2*left);
            }
            else if(left>right){
                left = right = 0;
            }
        }
        return maxlen;
    }
};



// Bruteforce approach
// class Solution {
// public:
//     int longestValidParentheses(string s) {
//         stack<int> st;
//         st.push(-1);
//         int maxlen = 0;
//         for(int i = 0; i < s.size(); i++){
//             if(s[i]=='('){
//                 st.push(i);
//             }
//             else{
//                 st.pop();
//                 if(st.empty()){
//                     st.push(i);
//                 }
//                 else{
//                     maxlen = max(maxlen, i-st.top());
//                 }
//             }
//         }
//         return maxlen;
//     }
// };