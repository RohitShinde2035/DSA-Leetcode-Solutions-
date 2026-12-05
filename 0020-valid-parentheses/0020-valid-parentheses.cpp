class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> mp = {
            {')','('},
            {']','['},
            {'}','{'}
        };
        for(char ch : s){
            if(mp.count(ch)){
                if(st.empty() || st.top() != mp[ch]){
                    return false;
                }
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
        return st.empty();
    }
};


// bruteforce approach(which shows faster results i.e, beats 100%)
// class Solution {
// public:
//     bool isValid(string s) {
//         int i = 0;
//         while(i+1 < s.length()){
//             int a = s[i];
//             int b = s[i+1];

//             if((a=='(' && b==')') ||
//             (a=='[' && b==']') ||
//             (a=='{' && b=='}')){
//                 s.erase(i, 2);
//                 if(i>0){
//                     i--;
//                 }
//             }
//             else{
//                 i++;
//             }
//         }
//         return s.empty();
//     }
// };