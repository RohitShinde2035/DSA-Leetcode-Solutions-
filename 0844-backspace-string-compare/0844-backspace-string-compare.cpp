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