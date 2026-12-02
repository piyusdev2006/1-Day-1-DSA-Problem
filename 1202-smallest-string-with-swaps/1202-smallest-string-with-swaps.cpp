class Solution {
public:
    void DFS(unordered_map<int, vector<int>>& adj, int u, vector<bool>& visited, vector<int>& indices, string& chars, string& s) {
        visited[u] = true;
        indices.push_back(u);
        chars.push_back(s[u]);
        
        for (int& v : adj[u]) {
            if (!visited[v]) {
                DFS(adj, v, visited, indices, chars, s);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        
        // Step 1: Adjacency list banao
        unordered_map<int, vector<int>> adj;
        for (auto& pair : pairs) {
            int u = pair[0];
            int v = pair[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        vector<bool> visited(n, false);
        
        // Step 2: Har component ko visit karo
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                vector<int> indices;
                string chars = "";
                
                DFS(adj, i, visited, indices, chars, s);
                
                // Step 3: Sort indices and characters
                sort(begin(indices), end(indices));
                sort(begin(chars), end(chars));
                
                // Step 4: Wapas string mein sahi jagah daal do
                for (int k = 0; k < indices.size(); k++) {
                    s[indices[k]] = chars[k];
                }
            }
        }
        
        return s;
    }
};
