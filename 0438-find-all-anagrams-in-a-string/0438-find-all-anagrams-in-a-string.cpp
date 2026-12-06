class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        sort(p.begin(), p.end());

        int n = s.size();
        int m = p.size();

        if(m > n) return ans;

        string temp = s.substr(0, m);
        sort(temp.begin(), temp.end());

        int i = 0;

        while(i + m <= n) {

            if(temp == p) {
                ans.push_back(i);
            }

            if(i + m < n) {
                // Remove the outgoing character
                char ch = s[i];

                // Insert the incoming character in sorted position
                temp.erase(temp.find(ch), 1);

                char next = s[i + m];

                temp.insert(lower_bound(temp.begin(), temp.end(), next), next);
            }

            i++;
        }

        return ans;
    }
};