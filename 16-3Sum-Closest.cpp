class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {

int close=INT_MAX;

        sort(nums.begin(),nums.end());
       
        int ans=INT_MAX;
        for(int i=0;i<nums.size();i++)
        {
            int j=i+1;
            int k=nums.size()-1;
            
            while(j<k)
            {
                int sum=nums[i]+nums[j]+nums[k];
 if(target<nums[0])
        {
close=nums[0]+nums[1]+nums[2];
        }
                

if(sum==target)
{
    return sum;
}
 if(abs(sum-target)<ans)
{
    ans=abs(sum-target);
    close=sum;
    

}
if(sum<target)
{
    j++;
}
else
{
    k--;
}

    

            
            }
        }
        return close;
        
    }
};