class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum = sum + nums[i];
        }
        int n = nums.size();
        long long sum2 = 0;
        int ans=0;
        long long part2;
        long long mini = INT_MAX;
        for (int i = 0; i < nums.size(); i++) {
            sum2 = (sum2 + nums[i]);
            part2 = sum - sum2;
        long long temp;
            if (i == nums.size() - 1) {
                 temp =(double)(sum2 / (i + 1));
if(temp<mini)
{
    ans=i;
    mini=temp;
}

            } else {
                temp = abs(((double)(part2 / (n - i - 1))) -
                           (double)(sum2 / (i + 1)));
if(temp<mini)
{
    ans=i;
    mini=temp;
}


            }
            
        }
        
        return ans;
    }
};