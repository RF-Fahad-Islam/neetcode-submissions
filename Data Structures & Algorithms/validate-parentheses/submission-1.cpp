class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for( char x:s){
            if(!st.empty() && ((st.top()=='[' && x==']')||(st.top()=='{' && x=='}')||(x==')' && st.top() =='('))) st.pop(); //opening bracket
            else{
                if(st.empty() && (x=='}' || x==']' || x==')')) return false;
                else st.push(x);
            }
        }
        return st.empty();
    }
};