class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans;

        for (int i = 0; i < n; i += 2) {
            for (int freq = 0; freq < nums[i]; freq++) {
                ans.push_back(nums[i + 1]);
            }
        }

        return ans;
    }
};