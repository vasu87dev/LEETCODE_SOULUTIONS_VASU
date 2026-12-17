
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n = nums.size();

        // pre[i][0] = length
        // pre[i][1] = common difference

        vector<vector<int>> pre(n, vector<int>(2, 0));
        vector<vector<int>> suf(n, vector<int>(2, 0));

        pre[0] = {1, 0};

        int ans = 1;

        // Build prefix
        for(int i = 1; i < n; i++) {

            int d = nums[i] - nums[i-1];

            if(i > 1 && pre[i-1][1] == d) {
                pre[i][0] = pre[i-1][0] + 1;
            }
            else {
                pre[i][0] = 2;
            }

            pre[i][1] = d;

            ans = max(ans, pre[i][0]);
        }

        // Already arithmetic
        if(ans == n) return n;

        // We can always extend the existing longest sequence by 1
        ans++;

        suf[n-1] = {1, 0};

        // Build suffix
        for(int i = n-2; i >= 0; i--) {

            int d = nums[i+1] - nums[i];

            if(i < n-2 && suf[i+1][1] == d) {
                suf[i][0] = suf[i+1][0] + 1;
            }
            else {
                suf[i][0] = 2;
            }

            suf[i][1] = d;
        }

        // Try changing every middle element
        for(int i = 1; i < n-1; i++) {

            int d = nums[i+1] - nums[i-1];

            // Replacement must be an integer
            if(d % 2 != 0) continue;

            int diff = d / 2;

            // Extend left side
            if(pre[i-1][1] == diff) {
                ans = max(ans, pre[i-1][0] + 2);
            }

            // Extend right side
            if(suf[i+1][1] == diff) {
                ans = max(ans, suf[i+1][0] + 2);
            }

            // Join both sides
            if(pre[i-1][1] == diff && suf[i+1][1] == diff) {
                ans = max(ans, pre[i-1][0] + suf[i+1][0] + 1);
            }
        }

        return ans;
    }
};
