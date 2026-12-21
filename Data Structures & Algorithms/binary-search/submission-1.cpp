class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size(); // [)
        while (l < r) {
            int mid = (r - l) / 2 + l;

            if (target < nums[mid]) {
                r = mid;
            } else if (target > nums[mid]) {
                l = mid + 1;
            } else {
                return mid;
            }
        }

        return -1;
    }
};
