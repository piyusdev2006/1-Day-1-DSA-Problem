class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int  prevSubArrLen = 0;
        int i = 0;


        int result = 1;

        while(i < n){
            int j = i;

            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
            }
            int len = j - i + 1;

            // case 1:
            result = max(result, min(len+1, n));

            // case 2: 
            if(i >= 2){
                bool changeLeft = (nums[i-2] <= nums[i]);
                bool changeCurr  = (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeLeft || changeCurr){
                    result = max(result, prevSubArrLen + len);
                }
            }

            prevSubArrLen = len;
            i = j + 1;
        }

        return result;
    }
};