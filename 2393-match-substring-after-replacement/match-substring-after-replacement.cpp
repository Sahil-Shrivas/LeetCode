class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        if (sub.size() > s.size())
            return false;

        bool can[256][256] = {};

        for (int i = 0; i < 256; i++){
            can[i][i] = true;
        }
        
        for (auto &m : mappings){
            can[m[0]][m[1]] = true;
        }

        for (int i = 0; i <= s.size() - sub.size(); i++){
            bool match = true;

            for (int j = 0; j < sub.size(); j++){
                if (!can[(unsigned char)sub[j]] [(unsigned char)s[i + j]]){
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }
        return false;
    }
};