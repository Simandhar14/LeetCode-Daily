//cpp
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;
        for (auto& edge : edges) {
            int u = edge[0], v = edge[1];
            mp[u]++;
            mp[v]++;
            if (mp[u] == edges.size())
                return u;
            if (mp[v] == edges.size())
                return v;
        }
        return -1;
    }
};

