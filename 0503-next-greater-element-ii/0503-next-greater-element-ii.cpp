class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {

stack<int>st;

vector<int>hash(nums.size(),-1);
// for(int i=0;i<nums.size();i++)
// {
//     if(vis[i]==0)
//     {
//         temp.push_back(nums[i]);
// vis[i]++;
//     }

// }
for(int i=2*nums.size()-1;i>=0;i--)
{
int index=i%nums.size();
while(!st.empty()  &&  nums[index]>=st.top())
{
   st.pop();

}
if(st.empty())
{
    hash[index]=-1;
}
else
{
        hash[index]=st.top();

}
st.push(nums[index]);

}



return hash;




        
    }
};