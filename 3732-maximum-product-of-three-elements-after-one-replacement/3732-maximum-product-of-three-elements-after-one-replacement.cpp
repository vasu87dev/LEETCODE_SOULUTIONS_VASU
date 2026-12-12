class Solution {
public:
    long long maxProduct(vector<int>& nums) {



        for(int i=0;i<nums.size();i++)
        {
            int a=nums[i];
            nums[i]=abs(a);
        }

        sort(nums.begin(),nums.end());


        int i=0;
        long long pro=1;
        int k=nums.size()-1;
        while(i<2)
        {
pro=pro*nums[k];
i++;
k--;
        }
        return (pro*1e5);
        
    }
};