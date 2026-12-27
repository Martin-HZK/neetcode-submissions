class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        auto check = [&] (int k) -> bool {
            int sum = piles.size();

            for (int& i : piles) {
                sum += (i - 1) / k;
                if (sum > h)    return false;
            }
            
            return true;
        };

        int tot = 0;
        int maxP = 0;
        for (int &i : piles) {
            tot += i;
            maxP = max(maxP, i);
        }

        int minSpeed = (tot + h - 1) / h;
        int maxSpeed = maxP;
        int l = minSpeed, r = maxSpeed + 1;
        int res = r;
        while (l < r) {
            int k = (r - l) / 2 + l;
            bool flag = check(k);
            if(flag) {
                r = k; 
                res = min(res, k);
            } else {
                l = k + 1;
            }
        }

        return res;

    }
};
