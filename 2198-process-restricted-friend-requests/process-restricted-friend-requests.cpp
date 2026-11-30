class Disjoint{
public:
    vector<int>parent;
    vector<int>rank;
    Disjoint(int n){
        parent.resize(n);
        rank.resize(n,0);

        for(int i =0;i<n;i++){
            parent[i]=i;
        }
    }
    int find(int u){
        if(u==parent[u]) return u;
        else return parent[u]=find(parent[u]);
    }
    void Union(int u,int v){
        u = find(u);
        v = find(v);
        if(u==v) return;
        if(rank[u]<rank[v]){
            parent[u]=v;
        }
        else if(rank[u]>rank[v]){
            parent[v]=u;
        }
        else{
            parent[v]=u;
            rank[u]++;
        }
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        Disjoint dj(n);
        int m = requests.size();
        vector<bool>ans(m);
        for(int i =0;i<m;i++){
            int u = requests[i][0];
            int v = requests[i][1];
            int pu = dj.find(u);
            int pv = dj.find(v);
            bool flag = true;
            for(int j =0;j<restrictions.size();j++){
                int a = restrictions[j][0];
                int b = restrictions[j][1];

                int pa = dj.find(a);
                int pb = dj.find(b);

                if( (pu==pa && pv==pb) || (pv==pa && pu==pb) ){
                    flag= false;
                    break;
                }
            }

            ans[i]=flag;
            if(flag) dj.Union(u,v);
        }

        return ans;
    }
};