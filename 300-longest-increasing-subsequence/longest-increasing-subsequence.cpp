class Solution {
public:
//simplest - 2 loops and one lis 1-d space loop
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> LIS(n,1);
        for(int i = 0;i<n;i++){
            int maxprev = 0;
            for(int j = 0;j<i;j++){
                if(nums[j]<nums[i]){
                    maxprev = max(maxprev,LIS[j]);
                }
            }
            LIS[i] = LIS[i]+maxprev;
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            ans = max(ans,LIS[i]);
        }
        return ans;
    }
};