class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        long long prod=1;
        int zeroCount=0;

        for(int num:nums){
            if(num==0) zeroCount++;
            else prod*=num;
        }

        vector<int>ans(n,0);
        if(zeroCount>1) return ans;

        for(int i=0;i<n;i++){
            if(zeroCount==1){
                if(nums[i]!=0) ans[i]=0;
                else ans[i]=prod;
            }
            else{
                ans[i]=prod/nums[i];
            }
        }
        return ans;
    }
};