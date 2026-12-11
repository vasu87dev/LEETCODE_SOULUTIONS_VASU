class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();
        int m = t.size();

        if(n > m) return false;

        vector<int> pre(n, -1);
        vector<int> suff(n, m);

        // Prefix: earliest matching positions
        int j = 0;

        for(int i = 0; i < n; i++)
        {
            while(j < m && s[i] != t[j])
            {
                j++;
            }

            if(j < m)
            {
                pre[i] = j;
                j++;
            }
            else
            {
                break;
            }
        }

        // Suffix: latest matching positions
        j = m - 1;

        for(int i = n - 1; i >= 0; i--)
        {
            while(j >= 0 && s[i] != t[j])
            {
                j--;
            }

            if(j >= 0)
            {
                suff[i] = j;
                j--;
            }
            else
            {
                break;
            }
        }

        // Try replacing every position
        for(int i = 0; i < n; i++)
        {
            int left = -1;
            int right = m;

            if(i > 0)
                left = pre[i-1];

            if(i < n-1)
                right = suff[i+1];

            if(i > 0 && left == -1)
                continue;

            if(i < n-1 && right == m)
                continue;

            if(left + 1 < right)
                return true;
        }

        return false;
    }
};