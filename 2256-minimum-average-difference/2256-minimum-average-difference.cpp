class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        long long left_sum = 0;
        long long result = LLONG_MAX;
        int indx = -1;

        for (int i = 0; i < n; i++) {
            left_sum += nums[i];
            long long right_sum = totalSum - left_sum;

            int n1 = i + 1;
            int n2 = n - n1;

            long long left_sum_avg = left_sum / n1;
            long long right_sum_avg = (i == n - 1) ? 0 : right_sum / n2;

            long long diff = abs(left_sum_avg - right_sum_avg);
            if (result > diff) {
                result = diff;
                indx = i;
            }
        }
        return indx;
    }
};
