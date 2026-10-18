class Solution {
    public int minDeletions(int[] nums) {
        int n = nums.length;
        int count = 1;

        for (int i = 1; i < n; i++) {
            if (nums[i - 1] != nums[i])
                count++;
        }

        return n-count;
    }
}