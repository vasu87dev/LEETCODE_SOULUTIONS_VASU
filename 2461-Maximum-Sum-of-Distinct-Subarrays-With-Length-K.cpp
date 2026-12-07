
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {

        vector<int> hash(100001, 0);

        long long sum = 0;
        long long maxi = 0;
        int count = 0;

        int i = 0;
        int j = 0;

        while (j < nums.size()) {

            // Add incoming element
            if (hash[nums[j]] == 0) {
                count++;
            }

            hash[nums[j]]++;
            sum += nums[j];

            // Maintain window size k
            if (j - i + 1 > k) {

                hash[nums[i]]--;
                sum -= nums[i];

                if (hash[nums[i]] == 0) {
                    count--;
                }

                i++;
            }

            // Check valid window
            if (j - i + 1 == k && count == k) {
                maxi = max(maxi, sum);
            }

            j++;
        }

        return maxi;
    }
};
