class Solution {
public:
    bool backspaceCompare(string s, string t) {
        return build(s) == build(t);
    }


private:
    string build(string str){
        vector<char> st;

        for(char c : str){
            if(c == '#'){
                if(!st.empty()){
                    st.pop_back();
                }
            }
            else{
                st.push_back(c);
            }
        }
        string result = "";
        for(char c : st){
            result += c;
        }
        return result;
    }
};



//Using 2 pointers approach
// 
//  class Solution {
// public:
//     bool backspaceCompare(string s, string t) {
//         int i = s.size() - 1;
//         int j = t.size() - 1;

//         int skipS = 0, skipT = 0;

//         while(i >= 0 || j >= 0){
//             while(i >=0){
//                 if(s[i]=='#'){
//                     skipS++;
//                     i--;
//                 }
//                 else if(skipS > 0){
//                     skipS--;
//                     i--;
//                 }
//                 else break;
//             }
//             while(j >= 0){
//                 if(t[j]=='#'){
//                     skipT++;
//                     j--;
//                 }
//                 else if(skipT > 0){
//                     skipT--;
//                     j--;
//                 }
//                 else break;
//             }
//             if(i >= 0 && j >= 0){
//                 if(s[i] != t[j]) return false;
//             }
//             else{
//                 if(i >= 0 || j >= 0) return false;
//             }
//             i--;
//             j--;
//         }
//         return true;
//     }
// };