
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        vector<int> vis(n, 0);
        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];
            vis[i] = (active > 0);
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                ans++;

                int j = min(i + 1, n - 1);
                int r = min(n - 1, j + 1);

                for (int k = max(0, j - 1); k <= r; k++) {
                    vis[k] = 1;
                }
            }
        }

        return ans;
    }
};