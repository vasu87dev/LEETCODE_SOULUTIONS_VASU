#define ll long long

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        ll maxi = 0, mini = 0;

        // Contribution as maximum
        for(int i = 0; i < n; i++)
        {
            while(!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            if(st.empty())
                left[i] = i + 1;
            else
                left[i] = i - st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        for(int i = n - 1; i >= 0; i--)
        {
            while(!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            if(st.empty())
                right[i] = n - i;
            else
                right[i] = st.top() - i;

            st.push(i);
        }

        for(int i = 0; i < n; i++)
        {
            maxi += (ll)nums[i] * left[i] * right[i];
        }

        while(!st.empty())
            st.pop();

        // Contribution as minimum
        for(int i = 0; i < n; i++)
        {
            while(!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            if(st.empty())
                left[i] = i + 1;
            else
                left[i] = i - st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        for(int i = n - 1; i >= 0; i--)
        {
            while(!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            if(st.empty())
                right[i] = n - i;
            else
                right[i] = st.top() - i;

            st.push(i);
        }

        for(int i = 0; i < n; i++)
        {
            mini += (ll)nums[i] * left[i] * right[i];
        }

        return maxi - mini;
    }
};