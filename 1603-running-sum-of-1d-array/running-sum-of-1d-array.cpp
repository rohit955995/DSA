class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int currentsum=0;
        int n= nums.size();
        vector<int>ans(n);
        for(int i=0;i<n;i++){
            currentsum += nums[i];
            ans[i]= currentsum;
        }
        return ans;
    }
};