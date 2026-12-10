class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        HashMap<Integer, Integer>hm = new HashMap<>();
        for(int i = 0; i < nums.length; i++){
            hm.put(nums[i], i);
        }

        for(int[] op : operations){
            if(hm.containsKey(op[0])){
               int indx = hm.get(op[0]);
               nums[indx] = op[1];
               hm.remove(op[0]);
               hm.put(op[1], indx); 
            }
        }
        return nums;
    }
}