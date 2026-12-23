class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> ans;

        for (int q : queries) {
            long long sum = 0;
            int cnt = 0;
            for (int i = 0; i < n; i++) {
                if (sum + nums[i] <= q) {
                    sum += nums[i];
                    cnt++;
                } else {
                    break;
                }
            }
            ans.push_back(cnt);
        }

        return ans;
    }
};