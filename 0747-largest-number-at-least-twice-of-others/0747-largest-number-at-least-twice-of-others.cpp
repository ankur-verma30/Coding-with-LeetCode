class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int largest = nums[0], second_largest = INT_MIN;
        int index = 0;

            for (int i = 1; i < nums.size(); i++) {
            if (nums[i] > largest) {
                second_largest = largest;
                largest = nums[i];
                index = i;
            }

            else if (nums[i] < largest && nums[i] > second_largest)
                second_largest = nums[i];
        }

        return largest < 2 * second_largest ? -1 : index;
    }
};