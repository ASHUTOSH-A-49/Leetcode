class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        if(n==1) return s;
        for(int i = 0;i<n;i++){
            if((i%2) ==0) continue;
            char c = s[i-1];
            int d = s[i]-'0';
            c+=d;
            s[i] = c;
        }
        return s;
    }
};