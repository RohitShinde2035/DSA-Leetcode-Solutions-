class Solution {
public:
    int minAddToMakeValid(string s) {
        stack<char> st;
        unordered_map<char, char> mp = {
            {')','('}
        };
        for(char ch : s){
            if(mp.count(ch)){
                if(!st.empty() && st.top() == mp[ch]){
                    st.pop();
                }
                else{
                    st.push(ch);
                }
            }else{
                st.push(ch);
            }
        }
        return st.size();
    }
};

// bruteforce approach
// class Solution {
// public:
//     int minAddToMakeValid(string s) {
//         int i = 0;
//         while(i+1 < s.size()){
//             int a = s[i];
//             int b = s[i+1];
//             if(a=='(' && b==')'){
//                 s.erase(i, 2);
//                 if(i>0){
//                     i--;
//                 }
//             }
//             else{
//                 i++;
//             }
//         }
//         return s.size();
//     }
// };