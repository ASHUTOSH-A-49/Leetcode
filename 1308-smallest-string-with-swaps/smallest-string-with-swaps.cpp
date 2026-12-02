class DSU {
private:
    std::vector<int> rank, parent;
    std::unique_ptr<int[][26]> component;
public:
    DSU(int n, const std::string& s) {
        rank.resize(n);
        std::fill(rank.begin(), rank.end(), 1);
        parent.resize(n);
        std::iota(parent.begin(), parent.end(), 0);
        component = std::make_unique<int[][26]>(n);
        for (int i = 0; i < n; ++i) ++component[i][s[i] - 'a'];
    }

    int find(int x) {
        while (x != parent[x]) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    void union_(int x, int y) {
        int pX = find(x), pY = find(y);
        if (pX == pY) return;
        if (rank[pX] >= rank[pY]) {
            rank[pX] += rank[pY];
            parent[pY] = pX;
            for (int i = 0; i < 26; ++i) component[pX][i] += component[pY][i];
        } else {
            rank[pY] += rank[pX];
            parent[pX] = pY;
            for (int i = 0; i < 26; ++i) component[pY][i] += component[pX][i];
        }
    }

    char getSmallest(int x) {
        int p = find(x);
        for (int i = 0; i < 26; ++i) {
            if (component[p][i]) {
                --component[p][i];
                return i + 'a';
            }
        }
        return '!';
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n, s);
        for (std::vector<int>& pair : pairs) dsu.union_(pair[0], pair[1]);
        for (int i = 0; i < n; ++i) s[i] = dsu.getSmallest(i);
        return s;
    }
};