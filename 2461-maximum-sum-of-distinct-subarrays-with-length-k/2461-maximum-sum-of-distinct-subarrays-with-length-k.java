class Solution {
    public long maximumSubarraySum(int[] nums, int k) {
        HashMap<Integer, Integer> map = new HashMap<>();
        int slow = 0;
        long maxSum = 0;
        long sum = 0;

        for (int fast = 0; fast < nums.length; fast++) {
            
            sum += nums[fast];
            map.put(nums[fast], map.getOrDefault(nums[fast], 0) + 1);

            
            if (fast - slow + 1 == k) {
                
                if (map.size() == k) {
                    maxSum = Math.max(maxSum, sum);
                }

                
                int leftVal = nums[slow];
                sum -= leftVal;

                int freq = map.get(leftVal);
                if (freq == 1) {
                    map.remove(leftVal);
                } else {
                    map.put(leftVal, freq - 1);
                }
                slow++;
            }
        }
        return maxSum;
    }
}