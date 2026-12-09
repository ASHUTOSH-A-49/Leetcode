class Solution {
public:
//done by purely self and intuition , slight hint from topic (sorting) - kudos to me
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> LIS(n,1);
        vector<int> prev(n,-1);
        for(int i = 0;i<n;i++){
            int maxlis = 0,idx = -1;
            for(int j = 0;j<i;j++){
                if(LIS[j]>maxlis){
                    if(nums[i]%nums[j]==0){
                        idx = j;
                        maxlis = LIS[j];
                    } 
                }
            }
            LIS[i]+=maxlis;
            prev[i] = idx;
        }
        int maxidx = -1,maxlis = 0;
        for(int i = 0;i<n;i++){
            if(LIS[i]>maxlis){
                maxidx = i;
                maxlis = LIS[i];
            }
        }
        vector<int> ans;
        while(maxidx!=-1){
            ans.push_back(nums[maxidx]);
            maxidx = prev[maxidx];
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};