class Solution {
public:
    int partitionDisjoint(vector<int>& nums) {
        int ans = 0, n = nums.size();

        vector<int> prefix(n, INT_MIN);
        vector<int> suffix(n, INT_MAX);
        prefix[0] = nums[0];
        suffix[n - 1] = nums[n - 1];

        for (int i = 1; i < n; i++) {
            prefix[i] = max(prefix[i-1], nums[i]);
            suffix[n-i-1] = min(suffix[n - i], nums[n - i-1]);
        }

        for (int i = 0; i < n; i++) {
            cout<<prefix[i]<<" "<<suffix[i]<<endl;
            if (prefix[i] <= suffix[i+1])
                return i+1;
        }

        return -1;
    }
};