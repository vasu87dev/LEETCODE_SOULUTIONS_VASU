class Solution {
public:

    vector<int> parent, sz;

    int findUPar(int node)
    {
        if(parent[node] == node)
            return node;

        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u, int v)
    {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);

        if(ulp_u == ulp_v)
            return;

        if(sz[ulp_u] < sz[ulp_v])
        {
            parent[ulp_u] = ulp_v;
            sz[ulp_v] += sz[ulp_u];
        }
        else
        {
            parent[ulp_v] = ulp_u;
            sz[ulp_u] += sz[ulp_v];
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        sz.resize(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;

        // Step 1: Create connected components
        for(auto &it : pairs)
        {
            unionBySize(it[0], it[1]);
        }

        // Step 2: Store characters of each component
        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++)
        {
            int par = findUPar(i);
            mp[par].push_back(i);
        }

        // Step 3: Sort characters in each component
        for(auto &it : mp)
        {
            vector<int> indices = it.second;
            vector<char> chars;

            for(int idx : indices)
                chars.push_back(s[idx]);

            sort(chars.begin(), chars.end());

            sort(indices.begin(), indices.end());

            // Step 4: Place smallest characters at smallest indices
            for(int j = 0; j < indices.size(); j++)
            {
                s[indices[j]] = chars[j];
            }
        }

        return s;
    }
};