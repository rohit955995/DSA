class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans;
        unordered_set<int> st;
        for(int i=0;i<nums2.size();i++){
            st.insert(nums2[i]);
        }
        for(int i=0;i<nums1.size();i++){
        if(st.find(nums1[i]) != st.end()){
            ans.push_back(nums1[i]);
            st.erase(nums1[i]);
        }
        }
        return ans;
    }
};