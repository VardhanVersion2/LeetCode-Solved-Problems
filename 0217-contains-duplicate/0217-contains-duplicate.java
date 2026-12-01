class Solution {
    public boolean containsDuplicate(int[] nums) {
        HashSet<Integer> setmap = new HashSet<>();
        for (int i = 0; i < nums.length; i++)
         {
            if (setmap.contains(nums[i])) {
                return true; }
            setmap.add(nums[i]);
        }
        return false; 
    }
}