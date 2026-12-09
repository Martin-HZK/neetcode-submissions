class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // unordered_set<char> chars;
        int n = s.size();
        if (n == 0) return 0;

        unordered_map<char, int> last_idx; // <val, idx>



        int l = 0, r = 0;

        int res = 1;
        while (r < n) {
            // while (l <= r && chars.contains(s[r])) {
            //     chars.erase(s[l++]);
            // }

            if (last_idx.contains(s[r])) {
                l = max(l, last_idx[s[r]] + 1);
            }
            last_idx[s[r]] = r;
            res = max(res, r - l + 1);
            r++;
        }

        return res;
    }
};
