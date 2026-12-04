class Solution {
public:
    vector<int> topoSort(vector<vector<int>> &adj, vector<int> &indegree) {
        int n = adj.size();
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) q.push(i);
        }
        vector<int> res;
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            res.push_back(curr);
            for (int next : adj[curr]) {
                indegree[next]--;
                if (indegree[next] == 0) q.push(next);
            }
        }
        return res.size() == n ? res : vector<int>{};
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);
        vector<vector<int>> groupGraph(groupId);
        vector<int> groupIndegree(groupId, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;
                if (group[i] != group[prev]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        if (itemOrder.empty() || groupOrder.empty()) return {};

        vector<vector<int>> orderedGroups(groupId);
        for (int item : itemOrder) {
            orderedGroups[group[item]].push_back(item);
        }

        vector<int> ans;
        for (int grp : groupOrder) {
            for (int item : orderedGroups[grp]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};
