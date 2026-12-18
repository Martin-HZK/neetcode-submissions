class Solution {

public:
    string minWindow(string s, string t) {
        unordered_map<int, int> freqs;
        int n = s.size();

        for (char& c : t) {
            freqs[c]++;
        }

        int matched_pairs = 0;
        int target_pairs = freqs.size();


        unordered_map<int, int> curr_freqs;

        int l = 0, r = 0;
        int res_len = n + 1;
        int res_l = 0;
        string res;

        while (r < n) {
            if (freqs.contains(s[r])) {
                if (++curr_freqs[s[r]] == freqs[s[r]])  matched_pairs++;
            }

            while (l <= r && matched_pairs == target_pairs) {
                int tmp_len = r - l + 1;
                if (tmp_len < res_len) {
                    // res = s.substr(l, tmp_len);
                    res_l = l;
                    res_len = tmp_len;
                }

                if (freqs.contains(s[l]))
                    if (curr_freqs[s[l]]-- == freqs[s[l]])  matched_pairs--;
                l++;
            }

            r++;

        }

        return (res_len == (n + 1)) ? "" : s.substr(res_l, res_len);



















        // unordered_map<char, int> standard;
        // int n = s.size();
        // for (char& c : t) {
        //     standard[c]++;
        // }


        // int std_pairs = standard.size();
        // int l = 0, r = 0;
        // unordered_map<char, int> freq;
        // int res = n + 1;
        // string ans = "";
        // int matched_pairs = 0;
        // while (r < n) {
        //     if (standard.contains(s[r]))   {
        //         freq[s[r]]++;
        //         if (freq[s[r]] == standard[s[r]])   matched_pairs++;
        //     }


            
        //     while (l <= r && matched_pairs == std_pairs) {
        //         int tmp = r - l + 1;
        //         if (tmp < res) {
        //             res = tmp;
        //             ans = s.substr(l, tmp);
        //         }

        //         if (standard.contains(s[l]) && freq[s[l]] == standard[s[l]])   {
        //             matched_pairs--;
        //         }

        //         freq[s[l]]--;
        //         l++;
        //     }

        //     r++;
        // }

        // return (res == (n + 1)) ? "" : ans;
    }
};
