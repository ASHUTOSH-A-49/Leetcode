class Solution {
public:
    int secondHighest(string s) {
        map<int,int> mp;
        for(char &c:s){
            if(c>='0' && c<='9'){
                int d = c-'0';
                mp[d]++;
            }
        }
        if(mp.size()<2) return -1;
        auto it = prev(mp.end());
        it--;
        return it->first;
        
        
    }
};