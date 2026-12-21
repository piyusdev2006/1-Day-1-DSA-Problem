class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        if(n == 0) return 0;

        long long currentMax = nums[0];
        long long currentMin = nums[0];
        long long maxProduct = nums[0];

        for(int i = 1; i < n; i++){
            long long value = nums[i];

            long long prevMax = currentMax;
            long long prevMin = currentMin;

            currentMax = max(
                {value,
                prevMax * value,
                prevMin * value
                }
            );

            currentMin = min(
                {value,
                prevMax * value,
                prevMin * value
                }
            );

            if(currentMax > maxProduct){
                maxProduct = currentMax;
            }
        }
        return maxProduct;
    }
};