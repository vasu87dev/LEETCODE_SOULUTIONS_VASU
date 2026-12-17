class Solution {
public:
    int histo(vector<int>& heights) {

        stack<int> st;
        int maxi = 0;
        int n = heights.size();
        int nvr;
        int pvr;
        for (int i = 0; i <=n; i++) {

            while (!st.empty() && (i == n || heights[st.top()] > heights[i])) {

                int element = heights[st.top()];

                st.pop();

                nvr = i;
                pvr = st.empty() ? -1 : st.top();

                maxi = max(maxi, element * (nvr - pvr - 1));
            }

            if (i < n) {
                st.push(i);
            }
        }

        return maxi;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {

        int n = matrix.size();
        int m = matrix[0].size();
        int maxim = 0;
        vector<vector<int>> prefix(n, vector<int>(m, 0));

        for (int j = 0; j < m; j++) {
            int sum = 0;
            for (int i = 0; i < n; i++) {

                if (matrix[i][j] == '0') {
                    sum = 0;
                } else {
                    sum += 1;
                }

                prefix[i][j] = sum;
            }
        }

        for (int i = 0; i < n; i++) {
            maxim = max(maxim, histo(prefix[i]));
        }

        return maxim;
    }
};