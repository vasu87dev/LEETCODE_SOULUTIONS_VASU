class Solution {
public:
    int flipLights(int n, int presses) {

        n = min(n, 6);

        unordered_set<int> st;

        for (int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if (cnt > presses)
                continue;

            if ((presses - cnt) % 2 != 0)
                continue;

            int state = (1 << n) - 1;

            for (int i = 0; i < 4; i++) {

                if (mask & (1 << i)) {

                    for (int j = 0; j < n; j++) {

                        if (i == 0) {
                            state ^= (1 << j);
                        }
                        else if (i == 1 && j % 2 == 1) {
                            state ^= (1 << j);
                        }
                        else if (i == 2 && j % 2 == 0) {
                            state ^= (1 << j);
                        }
                        else if (i == 3 && j % 3 == 0) {
                            state ^= (1 << j);
                        }
                    }
                }
            }

            st.insert(state);
        }

        return st.size();
    }
};