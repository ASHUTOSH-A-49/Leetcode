class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1 = "";
        for(string & s2:words){
            s1+=s2;
            // cout<<s1<<endl;
            if(s1==s){
                
                return true;
            }
            if(s1.size()>s.size()) return false;
        }
        return false;
    }
};