class Solution {
public:
    int trap(vector<int>& height) {
    //     int n = height.size();
    //     int res = 0;
    //     for (int i = 1; i < n - 1; i++) {
    //         // left look
    //         int ch = height[i];// current height
    //         int lh = 0, rh = 0;
    //         for (int j = i - 1; j >= 0; j--) {
    //             if (height[j] > ch) {
    //                 lh = max(lh, height[j]);
    //             }
    //         }

    //         for (int k = i + 1; k < n; k++) {
    //             if (height[k] > ch) rh = max(rh, height[k]);
    //         }

    //         if (lh == 0 || rh == 0) continue;

    //         res += min(lh, rh) - height[i];

    //     }

    //     return res;




        int n = height.size();
        vector<int> prefix(n, 0);
        vector<int> suffix(n, 0);
        int pmx = height[0];
        int smx = height[n - 1];
int res=0;
        for (int i = 1; i < n; i++) {
            prefix[i] = pmx;
            pmx = max(pmx, height[i]);
        }

        for (int j = n - 2; j >= 0; j--) {
            suffix[j] = smx;
            smx = max(smx, height[j]);
        }


        for (int i = 0; i < n; i++) {
            res +=  max(0, min(suffix[i], prefix[i]) - height[i]);
        
        }

        return res;
    }



};
