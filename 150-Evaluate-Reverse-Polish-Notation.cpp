class Solution {
public:
    int evalRPN(vector<string>& tokens) {

stack<string>st;
for(int i=0;i<tokens.size();i++)
{
    if(tokens[i]=="+"|| tokens[i]=="-"|| tokens[i]=="*"|| tokens[i]=="/")
    {
     int  a=stoi(st.top());
     st.pop();
     int b=stoi(st.top());
     st.pop();
     int ans=0;
string c=tokens[i];
     if (c == "+") {
     ans= a + b;
}
else if (c == "-") {
     ans= (b - a);
}
else if (c == "*") {
     ans=a * b;
}
else if (c == "/") {
  
        ans=b/a;
    
}
st.push(to_string(ans));


    }
    else
    {
        st.push(tokens[i]);
    }
}
return stoi(st.top());
















        
    }
};