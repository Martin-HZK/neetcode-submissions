class Solution {
public:
    int calculate_h(vector<int>& piles, int speed) {
        int res = 0;
        for (int& a : piles) {
            res += ceil((double)a / speed);
        }

        return res;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int maxVal = 0;
        // int minVal = INT_MAX;
        for (int& a : piles) {
            maxVal = max(a, maxVal);
            // minVal = min(a, minVal);
        }
        int ls = 1, rs = maxVal + 1;
        int res = maxVal;

        while (ls < rs) {
            int mids = (rs - ls) / 2 + ls;
            int midt = calculate_h(piles, mids);

            if (midt <= h) {
                rs = mids;
            } else {
                ls = mids + 1;
            }

        }

        return ls;


        
    }
};
