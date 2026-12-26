class Solution {
public:
    bool isPerfectSquare(int num) {
        int cnt = 0;
        for(int i = 1;i<=num/i;i++){
            int div = num/i;
            if(num%i==0){
                if(i==div) cnt++;
                else cnt+=2;
            }
        }
        return (cnt&1);
    }
};