class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int index = -1;
        int maxIndex = -1;

        for (int i = n - 1; i > 0; i--) {
            if (nums[i - 1] < nums[i]) {
                index = i - 1;
                break;
            }
        }

        if (index != -1) {
            for (int i = n - 1; i > index; i--) {
                if (nums[i] > nums[index]) {
                    maxIndex = i;
                    break;
                }
            }

            swap(nums[index], nums[maxIndex]);
        }

        reverse(nums.begin() + index + 1, nums.end());
    }
};