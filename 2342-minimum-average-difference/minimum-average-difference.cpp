class Solution {
public:
using ll = long long;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll> pre(n),suff(n);
        pre[0] = nums[0];
        suff[n-1] = nums[n-1];
        for(int i = 1;i<n;i++) pre[i] = pre[i-1]+nums[i];
        for(int i = n-2;i>=0;i--) suff[i] = suff[i+1]+nums[i];
        ll mindiff = INT_MAX;
        int ans = -1;
        for(int i = 0;i<n;i++){
            ll l = pre[i];
            l = l/(i+1);
            ll r = 0;
            if(i<n-1){
                r = suff[i+1];
                r = r/(n-i-1);
            }
            int diff = abs(l-r);
            if(diff<mindiff){
                mindiff = diff;
                ans = i;
            }
        }
        return ans;

    }
};