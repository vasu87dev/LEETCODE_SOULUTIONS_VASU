class Solution {
public:
    void sortColors(vector<int>& nums) {



        for(int i=0;i<nums.size();i++)
        {
           int s=0;
           int l=1;
           while(l<nums.size())
           {
              if(nums[s]>nums[l])
              {
                swap(nums[s],nums[l]);
              }
              s++;
              l++;
           }
        }
        
    }
};