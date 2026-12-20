class Solution {
  private:
    vector<int> rMax, rMin;
    vector<double> prefMax, prefInvMin, prefRatio;

    double solve(vector<int>& nums, int l, int r) {
        if (l == r) {
            return 1.0;
        }

        int mid = l + (r - l) / 2;
        double ans = solve(nums, l, mid) + solve(nums, mid + 1, r);

        int lenR = r - mid;
        int curMax = nums[mid + 1];
        int curMin = nums[mid + 1];

        prefMax[0] = 0.0;
        prefInvMin[0] = 0.0;
        prefRatio[0] = 0.0;

        for (int k = 0; k < lenR; k++) {
            int val = nums[mid + 1 + k];
            curMax = max(curMax, val);
            curMin = min(curMin, val);

            rMax[k] = curMax;
            rMin[k] = curMin;

            prefMax[k + 1] = prefMax[k] + curMax;
            prefInvMin[k + 1] = prefInvMin[k] + (1.0 / curMin);
            prefRatio[k + 1] = prefRatio[k] + ((double)curMax / curMin);
        }

        int pMax = 0;
        int pMin = 0;
        int lMax = nums[mid];
        int lMin = nums[mid];

        for (int i = mid; i >= l; i--) {
            lMax = max(lMax, nums[i]);
            lMin = min(lMin, nums[i]);

            while (pMax < lenR && rMax[pMax] <= lMax) {
                pMax++;
            }
            while (pMin < lenR && rMin[pMin] >= lMin) {
                pMin++;
            }

            int p1 = min(pMax, pMin);
            int p2 = max(pMax, pMin);

            ans += ((double)lMax / lMin) * p1;

            if (pMax < pMin) {
                ans += (prefMax[p2] - prefMax[p1]) / lMin;
            } else if (pMin < pMax) {
                ans += (prefInvMin[p2] - prefInvMin[p1]) * lMax;
            }

            ans += prefRatio[lenR] - prefRatio[p2];
        }

        return ans;
    }

  public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        rMax.resize(n);
        rMin.resize(n);
        prefMax.resize(n + 1);
        prefInvMin.resize(n + 1);
        prefRatio.resize(n + 1);

        return solve(nums, 0, n - 1);
    }
};