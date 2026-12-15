class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        stack<int> st;
        int maxi = 0;
        int pvr;
        int nvr;
        int n = heights.size();

        for (int i = 0; i <= n; i++) {

            while (!st.empty() &&
                   (i == n || heights[st.top()] > heights[i])) {

                int element = heights[st.top()];

                st.pop();

                nvr = i;
                pvr = st.empty() ? -1 : st.top();

                maxi = max(maxi, element * (nvr - pvr - 1));
            }

            if(i < n)
                st.push(i);
        }

        return maxi;
    }
};