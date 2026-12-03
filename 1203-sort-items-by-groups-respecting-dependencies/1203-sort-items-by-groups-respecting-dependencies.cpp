
class Solution {
public:

    vector<int> topo(vector<vector<int>>& adj, vector<int>& indegree, vector<int> nodes)
    {
        queue<int> q;

        for(int x : nodes)
        {
            if(indegree[x] == 0)
            {
                q.push(x);
            }
        }

        vector<int> ans;

        while(!q.empty())
        {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int x : adj[node])
            {
                indegree[x]--;

                if(indegree[x] == 0)
                {
                    q.push(x);
                }
            }
        }

        if(ans.size() != nodes.size())
        {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign separate groups to ungrouped items

        for(int i = 0; i < n; i++)
        {
            if(group[i] == -1)
            {
                group[i] = m++;
            }
        }

        // Step 2: Store items belonging to each group

        vector<vector<int>> groupItems(m);

        for(int i = 0; i < n; i++)
        {
            groupItems[group[i]].push_back(i);
        }

        // Step 3: Create two graphs

        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupAdj(m);
        vector<int> groupIndegree(m, 0);

        for(int i = 0; i < n; i++)
        {
            for(int prev : beforeItems[i])
            {
                if(group[i] == group[prev])
                {
                    itemAdj[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else
                {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort of groups

        vector<int> groups;

        for(int i = 0; i < m; i++)
        {
            groups.push_back(i);
        }

        vector<int> groupOrder = topo(groupAdj, groupIndegree, groups);

        if(groupOrder.size() != m)
        {
            return {};
        }

        // Step 5: Topological sort of items inside each group

        vector<int> ans;

        for(int g : groupOrder)
        {
            vector<int> items = topo(itemAdj, itemIndegree, groupItems[g]);

            if(items.size() != groupItems[g].size())
            {
                return {};
            }

            for(int x : items)
            {
                ans.push_back(x);
            }
        }

        return ans;
    }
};
