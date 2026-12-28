class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }

        vector<int> lit(n, 0);
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            lit[i] = curr;
        }

        int ans = 0;
        int i = 0;
        while (i < n) {
            if (lit[i] > 0) {
                i++;
            } else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};
