class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int s1 = nums1.size();
        int s2 = nums2.size();

        if (s1 > s2)    return findMedianSortedArrays(nums2, nums1);

        int l = 0, r = s1 + 1;
        int lCnt = (s1 + s2 + 1) / 2;
        while (l < r) {
            int mid1 = (r - l) / 2 + l;
            int ldx1 = mid1 - 1;
            int rdx1 = mid1;
            int ldx2 = (lCnt - (ldx1 + 1) - 1);
            int rdx2 = (ldx2 + 1); 

            int l1 = ldx1 >= 0 ? nums1[ldx1] : INT_MIN;
            int r1 = rdx1 < s1 ? nums1[rdx1] : INT_MAX;
            int l2 = ldx2 >= 0 ? nums2[ldx2] : INT_MIN;
            int r2 = rdx2 < s2 ? nums2[rdx2] : INT_MAX;

            if (l1 <= r2 && l2 <= r1) {
                if ((s1 + s2) % 2 == 0) return (double) (max(l1, l2) + min(r1, r2)) / 2;
                else return (double) max(l1, l2);
            } else if (l1 > r2) {
                r = mid1;
            } else {
                l = mid1 + 1;
            }


        }

        return -1;
    }
};
