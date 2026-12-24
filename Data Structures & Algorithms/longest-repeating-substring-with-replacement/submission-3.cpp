class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_set<char> ch(s.begin(), s.end());
        int n = s.size();
        int res = 0;
        for (char c : ch) {
            int cnt = 0;
            int l = 0, r = 0;
            while (r < n) {
                if (s[r] == c) cnt++;
                while (l <= r && (r - l + 1) > k + cnt) {
                    if (s[l] == c)  cnt--;
                    l++;
                }

                res = max(res, r - l + 1);
                r++;
            }
        }

        return res;
        
    }
};
