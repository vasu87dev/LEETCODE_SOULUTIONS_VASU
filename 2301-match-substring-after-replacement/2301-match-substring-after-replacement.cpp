
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        vector<vector<bool>> hash(128, vector<bool>(128, false));

        // Store mappings
        for(auto &it : mappings)
        {
            hash[it[0]][it[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Check every possible window
        for(int i = 0; i <= n-m; i++)
        {
            bool flag = true;

            for(int j = 0; j < m; j++)
            {
                if(s[i+j] == sub[j])
                {
                    continue;
                }

                if(hash[sub[j]][s[i+j]] == false)
                {
                    flag = false;
                    break;
                }
            }

            if(flag == true)
            {
                return true;
            }
        }

        return false;
    }
};
