class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();
        int maxlen = 1;
        vector<int> LIS(n,1),cnt(n,1);
        for(int i = 0;i<n;i++){
            int maxprev = 0;
            for(int j = 0;j<i;j++){
                if(nums[j]<nums[i]){
                    if(LIS[j]>=maxprev){
                        if(LIS[j]==maxprev){
                            cnt[i]+=cnt[j];
                        }else{
                            maxprev = LIS[j];
                            cnt[i] = cnt[j];
                        }
                    }
                }
            }
            LIS[i] = LIS[i]+maxprev;
            maxlen = max(LIS[i],maxlen);
        }
        int ans= 0;
        for(int i = 0;i<n;i++){
            if(LIS[i]==maxlen)
            ans +=cnt[i];
        }
        return ans;
    }
};