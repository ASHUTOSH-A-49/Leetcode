class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> Indeg(n+2,0);
        for(auto &e:edges){
            Indeg[e[1]]++;Indeg[e[0]]++;
            if(Indeg[e[1]]==n) return e[1];
            if(Indeg[e[0]]==n) return e[0];
        }
        return 0;
    }
};