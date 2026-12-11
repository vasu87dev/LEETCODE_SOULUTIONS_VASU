class Solution {
public:
    string removeOuterParentheses(string s) {

        stack<char> st;
        string p = "";
        for (int i = 0; i < s.size(); i++)
{
            if (s[i] == ')' ) {
                st.pop();
 if (st.size() >= 1) {
                    p.push_back(s[i]);
                }
              
            } 
            else {
              
             if( st.size()>=1)
               {
                p.push_back(s[i]);
               }
      

st.push(s[i]);
            }
}
    return p;
}
}
;