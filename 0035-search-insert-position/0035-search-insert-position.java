class Solution {
    public int searchInsert(int[] nums, int target) {
        int left = 0;
        int right = nums.length - 1;
        int save = -1; 
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                save = mid;       
                left = mid + 1;    
            } else {
                right = mid - 1;
            }
        }
        return save + 1; 
    }
}