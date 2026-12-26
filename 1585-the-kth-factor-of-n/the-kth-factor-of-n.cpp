class Solution {
public:
    int kthFactor(int num, int k) {
        vector<int> divs;
        for(int i = 1;i<=num/i;i++){
            if(num%i==0){
                int div = num/i;
                if(i==num/i) divs.push_back(i);
                else {
                    divs.push_back(div);
                    divs.push_back(i);
                }
            }
        }
        sort(divs.begin(),divs.end());
        int n = divs.size();
        if(k>n) return -1;
        return divs[k-1];
    }
};