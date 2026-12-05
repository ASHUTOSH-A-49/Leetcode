class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int i = 0;
        int n = s.size();
        while(i<n){
            if(st.empty()){
                st.push(s[i]);
            }else{
                char c1 = st.top();
                char c2 = s[i];
                int diff = abs(c2-c1);
                if(diff==25) diff = 1;
                if(diff==1){
                    st.pop();
                }else{
                    st.push(s[i]);
                }
            }
            i++;
        }
        string s2 = "";
        while(!st.empty()){
            s2.push_back(st.top());
            st.pop();
        }
        reverse(s2.begin(),s2.end());
        return s2;
    }
};