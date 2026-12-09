class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();
        bool canReplace[128][128] = {false};
        for (int c = 0; c < 128; ++c) {
            canReplace[c][c] = true;
        }
        for (const auto& mapPair : mappings) {
            canReplace[mapPair[0]][mapPair[1]] = true;
        }
        bitset<5000> validPositions[128];
        for (int i = 0; i < n; ++i) {
            char sChar = s[i];
            for (int c = 0; c < 128; ++c) {
                if (canReplace[c][sChar]) {
                    validPositions[c].set(i);
                }
            }
        }

        bitset<5000> possibleStarts;
        possibleStarts.set();

        for (int j = 0; j < m; ++j) {
            possibleStarts &= (validPositions[sub[j]] >> j);
            if (possibleStarts.none()) {
                return false;
            }
        }
        return possibleStarts.any();
    }
};