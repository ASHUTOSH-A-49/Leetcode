class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxprod = 1;
        int n = nums.size();
        vector<pair<int,int>> v(n);
        for(int i = 0;i<n;i++){
            v[i] = {abs(nums[i]),i};
        }
        sort(v.begin(),v.end(),[](const auto &a, const auto & b){
            if(a.first!=b.first){
                return a.first>b.first;
            }
            return a.second>b.second;
        });
        maxprod = (long long)nums[v[0].second] * nums[v[1].second];
        if(maxprod<=0){
            maxprod = maxprod * -1e5;
        }else{
            maxprod = maxprod * 1e5;
        }
        return maxprod;
    }
};