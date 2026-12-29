class Solution {
    int n;
    vector<int> pre;
    vector<int> score;
    vector<int> memo;
    const int NEG_INF = INT_MIN / 2;

    int dfs(int mask, int step) {
        if (step > n) return 0;
        if (memo[mask] != INT_MIN) return memo[mask];

        int best = NEG_INF;

        for (int v = 0; v < n; ++v) {
            bool alreadyVisited = (mask >> v) & 1;
            bool prereqsDone = (mask & pre[v]) == pre[v];

            if (!alreadyVisited && prereqsDone) {
                int nextMask = mask | (1 << v);
                int currentProfit = step * score[v] + dfs(nextMask, step + 1);
                best = max(best, currentProfit);
            }
        }

        return memo[mask] = best;
    }

public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this->n = n;
        this->score = score;
        pre.assign(n, 0);

        for (const auto& e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        memo.assign(1 << n, INT_MIN);
        int ans = dfs(0, 1);
        return ans <= NEG_INF ? -1 : ans;
    }
};
