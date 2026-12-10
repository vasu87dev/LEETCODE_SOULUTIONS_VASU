class Solution {
public:
    string minRemoveToMakeValid(string s) {

        stack<int> st;
        string ans="";
        for (int i = 0; i < s.size(); i++) {
            if (!st.empty() && s[i] == ')') {
               
                    st.pop();
                    ans.push_back(s[i]);
                

            }
            else if(s[i]=='(' )
            {
                st.push(ans.size());
                ans.push_back(s[i]);
            }
            else if(s[i]==')')
            {
                continue;
            }
            
            
            
             else {
                ans.push_back(s[i]);
            }
        }


        while(!st.empty()  )
        {
 int pos = st.top();
            st.pop();

            ans.erase(pos, 1);

        }
        return ans;
        

    }
};