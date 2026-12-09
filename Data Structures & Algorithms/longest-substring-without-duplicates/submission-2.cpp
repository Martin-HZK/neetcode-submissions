class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> chars;
        int n = s.size();
        if (n == 0) return 0;
        int l = 0, r = 0;

        int res = 1;
        while (r < n) {
            while (l <= r && chars.contains(s[r])) {
                chars.erase(s[l++]);
            }

            chars.insert(s[r]);
            
            res = max(res, r - l + 1);
            r++;
        }

        return res;
    }
};
