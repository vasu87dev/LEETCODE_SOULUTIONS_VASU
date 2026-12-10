class Solution {
public:
    string removeStars(string s) {

stack<int>sr;
for(int i=0;i<s.size();i++)
{
    if(s[i]=='*')
    {
        sr.pop();
    }
    else

    {
        sr.push(s[i]);
    }
}
string a;
while(!sr.empty())
{
    a.push_back(sr.top());
    sr.pop();
}


     reverse(a.begin(),a.end());
     return a;
    }
};