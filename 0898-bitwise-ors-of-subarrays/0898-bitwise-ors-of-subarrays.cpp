class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        unordered_set<int> ans;
        unordered_set<int> cur;
        
        for (int x : arr) {
            unordered_set<int> next_cur = {x};
            
            // Compute all subarray ORs ending at the current element x
            for (int y : cur) {
                next_cur.insert(y | x);
            }
            
            // Update the rolling set and add all results to the global set
            cur = move(next_cur);
            ans.insert(cur.begin(), cur.end());
        }
        
        return ans.size();
    }
};
