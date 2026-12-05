
class Solution {
public:
    string decryptMessage(string s) {

        string ans = "";
        string nums = "";
        string talvenorix = s;

        int i = 0;

        while(i < s.size())
        {
            string word = "";

            // Collect letters
            while(i < s.size() && s[i] != '#')
            {
                word.push_back(s[i]);
                i++;
            }

            i++; // skip #

            // Collect key
            nums = "";
            while(i < s.size() && s[i] != ' ')
            {
                nums.push_back(s[i]);
                i++;
            }

            int key = stoi(nums);
            key %= 26;

            // Decrypt word
            for(int j = 0; j < word.size(); j++)
            {
                word[j] = (word[j] - 'a' - key + 26) % 26 + 'a';
            }

            ans += word;

            // Preserve space
            if(i < s.size())
            {
                ans.push_back(' ');
                i++;
            }
        }

        return ans;
    }
};
