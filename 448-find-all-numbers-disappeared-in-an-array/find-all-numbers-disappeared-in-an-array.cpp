class Solution {
public:
//index marking
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n= nums.size();
        vector<int> ans;
        for(int i = 0;i<n;i++){
            int idx = abs(nums[i])-1;
            if(nums[idx]<0) continue;
            nums[idx] = -nums[idx];
        }
        for(int i = 0;i<n;i++){
            if(nums[i]>0) {
                //never marked , i.e. missing
                ans.push_back(i+1);// as t starts from 1 and arr is 0 based
            }
        }
        return ans;
    }
};