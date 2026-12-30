class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

vector<int>ans;
unordered_map<string,int>hash;
for(int i=0;i<arr.size();i++)
{
    hash[arr[i]]++;
    
}
for(int i=0;i<arr.size();i++)
{
    if(hash[arr[i]]==1)
    {
        ans.push_back(i);
    }
}

if(ans.size()<k)
{
    return "";
}
else
{
    return arr[ans[k-1]];
}

        
    }
};