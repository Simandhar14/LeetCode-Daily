//cpp
class Solution {
public:
    vector<int> dp;
    int solve(unordered_map<int, vector<int>>& adj, vector<int>& score,
              vector<int>& indegree, int n, int mask) {
        if (dp[mask] != -1)
            return dp[mask];
        int result = 0;
        int pos = __builtin_popcount(mask) + 1;
        for (int i = 0; i < n; i++) {
            if (indegree[i] > 0)
                continue;
            if (mask & (1 << i))
                continue;
            for (auto& v : adj[i]) {
                indegree[v]--;
            }
            int newmask = mask | 1 << i;
            result = max(result, (score[i] * pos) +
                                     solve(adj, score, indegree, n, newmask));
            for (auto& v : adj[i]) {
                indegree[v]++;
            }
        }
        return dp[mask] = result;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(n, 0);
        dp.assign(1 << n, -1);
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        int mask = 0;
        return solve(adj, score, indegree, n, mask);
    }
};
