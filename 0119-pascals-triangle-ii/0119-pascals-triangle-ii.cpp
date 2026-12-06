class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>>ans;

        ans.push_back({1});

        for(int i=1;i<=rowIndex;i++){
            vector<int>prev=ans[i-1];
            vector<int>curr;
            curr.push_back(1);

            for(int index=0;index<prev.size();index++){
                int currValue=prev[index];
                int next;
                next= (index+1<prev.size())? prev[index+1]: 0;
                int sum=currValue+next;
                curr.push_back(sum);
            }

            ans.push_back(curr);
        }
        return ans[rowIndex];
    }
};