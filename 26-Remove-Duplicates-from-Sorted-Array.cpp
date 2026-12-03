class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
vector<int>expectedNums;
        vector<int>expected(nums.size(),-1);
    int i=0;int j=i+1;
    int count =0;
    while(i<nums.size())
    {


                if(j<nums.size() && nums[i]==nums[j])
                {
                    j++;
                }
                else
                {
                    count++;
                    expectedNums.push_back(nums[i]);
                  
                    
                    i=j;
                    j++;


                }


                        for(int k = 0; k < count; k++)
        {
            nums[k] = expectedNums[k];
        }


    }
    return count;

    }
};