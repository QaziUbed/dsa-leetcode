
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        unordered_map<char, unordered_set<char>> mpp;

        for(int i = 0; i < mappings.size(); i++) {
            mpp[mappings[i][0]].insert(mappings[i][1]);
        }

        for(int i = 0; i <= n - m; i++) {
            bool flag = true;

            for(int j = 0; j < m; j++) {
                if(s[i+j] == sub[j]) {
                    continue;
                }

                if(mpp[sub[j]].find(s[i+j]) == mpp[sub[j]].end()) {
                    flag = false;
                    break;
                }
            }

            if(flag) {
                return true;
            }
        }

        return false;
    }
};
