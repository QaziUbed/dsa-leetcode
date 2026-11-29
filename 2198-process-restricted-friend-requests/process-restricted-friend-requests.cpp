class Solution {
public:
     vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
         parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto &req : requests) {

            int u = find(req[0]);
            int v = find(req[1]);

            // Already in the same group
            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool possible = true;

            // Check all restrictions
            for (auto &r : restrictions) {

                int a = find(r[0]);
                int b = find(r[1]);

                if ((a == u && b == v) || (a == v && b == u)) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                parent[u] = v;
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};