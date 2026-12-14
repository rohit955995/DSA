class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n= nums.size();
        int ans;
        for(int i=0;i<n;i++){
            int idx = abs(nums[i])-1;
            if(nums[idx]<0){
                ans =abs(nums[i]);
            }else{
                nums[idx]=-nums[idx];
            }
        }
        return ans;
    }
};