class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        map<int,int> mp;
        for(int i =0;i<n;i++){
            mp[nums[i]] = i;
        }
        for(auto v1:operations){
            auto u = v1[0],v = v1[1];
            int idx = mp[u];
            nums[idx] = v;
            mp.erase(u);
            mp[v] = idx;
        }
        return nums;
    }
};