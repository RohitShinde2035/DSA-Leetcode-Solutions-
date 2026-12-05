class Solution {
public:
    bool isValid(string s) {
        int i = 0;
        while(i+1 < s.length()){
            int a = s[i];
            int b = s[i+1];

            if((a=='(' && b==')') ||
            (a=='[' && b==']') ||
            (a=='{' && b=='}')){
                s.erase(i, 2);
                if(i>0){
                    i--;
                }
            }
            else{
                i++;
            }
        }
        return s.empty();
    }
};