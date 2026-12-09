//cpp
class Solution {
public:
    bool check(int start, int end, string& s, string& sub,
               set<pair<int, int>>& st) {
        int n = s.length();
        int len = sub.length(), idx = 0;
        while (idx < len && start <= end) {
            if (sub[idx] == s[start]) {
                idx++;
                start++;
            } else {
                auto it = st.find({sub[idx], s[start]});
                if (it != st.end()) {
                    idx++;
                    start++;
                } else
                    return false;
            }
        }
        return true;
    }
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        set<pair<int, int>> st;
        for (auto& temp : mappings) {
            st.insert({temp[0], temp[1]});
        }
        int i = 0;
        int n = s.length();
        int len = sub.length();
        for (int j = len - 1; j < n; j++) {
            if (j - i + 1 == len) {
                if (check(i, j, s, sub, st))
                    return true;
                i++;
            }
        }
        return false;
    }
};
