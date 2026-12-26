class Solution {
public:
    bool checkPerfectNumber(int num) {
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
        long long sum = accumulate(divs.begin(), divs.end(), 0LL)- num;
        return (sum==num);
        
    }
};