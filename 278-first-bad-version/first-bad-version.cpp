// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1,high = n,ans = 1;
        while(low<=high){
            int mid = low + (high-low)/2;
            bool check = isBadVersion(mid);
            if(!check){
                low = mid+1;
            }else{
                ans = mid;
                high = mid-1;
            }
        }
        return ans;
    }
};