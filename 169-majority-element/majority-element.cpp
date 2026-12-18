class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int cnt=0;
       int candi= 0;
       for(int elmnt : nums){
        if(cnt==0){
            candi= elmnt;
        }
        if(elmnt == candi){
            cnt++;
        }
        else{
            cnt--;
        }
       }
       return candi;
    }
};