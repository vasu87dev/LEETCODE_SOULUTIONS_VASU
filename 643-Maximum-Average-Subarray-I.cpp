class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
    double sum=0;    
for(int i=0;i<k;i++)
{
sum=sum+nums[i];
}
int i=0;
int j=k;
double maxi=sum;
while(j<nums.size())
{
    sum=sum-nums[i]+nums[j];
maxi=max(maxi,sum);
i++;
j++;
}

return maxi/k;
    }
};