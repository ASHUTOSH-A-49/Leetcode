class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        for(char c:s){
            mp[c]++;
        }
        set<pair<int,int>> st;
        for(auto & p:mp){
            st.insert({p.second,p.first});
        }
        int del = 0;
        while(st.size()>k){
            auto & p  = *st.begin();
            del+=p.first;
            st.erase(st.begin());
        }
        return del;
    }
};