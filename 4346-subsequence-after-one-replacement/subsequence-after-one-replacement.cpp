
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n == 0) return true;
        if (n > m) return false;

        vector<int> left(n, m);
        vector<int> right(n, -1);

        // Find the earliest matching positions
        int j = 0;

        for (int i = 0; i < n; i++){
            while (j < m && s[i] != t[j]){
                j++;
            }

            if (j < m){
                left[i] = j;
                j++;
            }
        }

        // Find the latest matching positions
        j = m - 1;

        for (int i = n - 1; i >= 0; i--){
            while (j >= 0 && s[i] != t[j]){
                j--;
            }

            if (j >= 0){
                right[i] = j;
                j--;
            }
        }

        // Check if original s is already a subsequence
        if (left[n - 1] != m) {
            return true;
        }

        // Try replacing each character once
        for (int k = 0; k < n; k++){
            int before = (k == 0) ? -1 : left[k - 1];
            int after = (k == n - 1) ? m : right[k + 1];

            if (before + 1 < after) {
                return true;
            }
        }

        return false;
    }
};
