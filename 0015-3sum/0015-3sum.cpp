class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

vector<vector<int>>p;

sort(nums.begin(),nums.end());

int i=0;

int sum=0;

    for(int i=0;i<nums.size();i++)
    {
        if(i > 0 && nums[i] == nums[i-1])
                continue;
    
       int  j=i+1;
       int k=nums.size()-1;
while(j<k)
{
sum=nums[i]+nums[j];
if(nums[k]==-(sum))
{
    p.push_back({nums[i], nums[j], nums[k]});
       j++;
                    k--;

                    while(j < k && nums[j] == nums[j-1])
                        j++;

                    while(j < k && nums[k] == nums[k+1])
                        k--;
    
}
 else if(nums[k]>-(sum))
{
    k--;
}
else
{
    
    j++;
}
}
}
return p;
        
    }
};