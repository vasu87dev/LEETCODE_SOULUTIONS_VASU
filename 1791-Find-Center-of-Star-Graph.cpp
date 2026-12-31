class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {


vector<int>vis(edges.size()+2,0);
for(auto it :edges)
{
    vis[it[0]]++;
    vis[it[1]]++;
}
for(int i=0;i<vis.size();i++)
{
    if(vis[i]==edges.size())
    {
        return i;
    }
}

return 0;






        
    }
};