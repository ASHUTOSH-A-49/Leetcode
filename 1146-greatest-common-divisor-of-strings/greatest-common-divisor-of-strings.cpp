class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        string s1,s2,add,mini,maxi;
        if(str1.size()<=str2.size()) {
            s1 = str1;s2 = str2;add = s1;mini = s1;maxi = s2;
        }else {s1 = str2;s2 = str1;add = s1;mini = s1;maxi = s2;}
        while(s1.size()<=s2.size()){
            if(s1==s2) return add;
            s1+=add;
        }
        int n = mini.size();
        string pre = "";
        string ans;
        for(int i = 0;i<n/2;i++){
            pre+=mini[i];
            string rec = pre;
            bool check1 = false,check2 = false;
            while(pre.size()<=mini.size()){
                if(pre==mini){
                    check1 = true;
                    break;
                }
                pre+=rec;
            }
            pre = rec;
            while(pre.size()<=maxi.size()){
                if(pre==maxi){
                    check2 = true;
                    break;
                }
                pre+=rec;
            }
            pre = rec;
            if(check1 && check2) ans = rec;
        }
        return ans;
        
        
    }
};