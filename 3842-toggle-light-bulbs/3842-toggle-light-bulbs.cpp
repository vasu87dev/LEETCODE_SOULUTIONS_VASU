class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        

vector<int>ans;
        unordered_map<int,int>hash;
        for(int i=0;i<bulbs.size();i++)
        {
            hash[bulbs[i]]++;
        }
        for(auto it:hash)
        {
            if(it.second%2==1)
            {
ans.push_back(it.first);
            }
        }
         sort(ans.begin(),ans.end());
         return ans;
    }
};