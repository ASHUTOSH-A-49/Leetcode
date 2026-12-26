class Solution {
public:
    int smallestEvenMultiple(int n) {
        int prod = 2*n;
        int g = gcd(2,n);
        return prod/g;
    }
};