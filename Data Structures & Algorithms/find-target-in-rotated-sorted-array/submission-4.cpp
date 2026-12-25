class Solution {
public:

    int binary_search(vector<int>& vec, int l, int r, int target) {
        while (l < r) {
            int mid = (r - l) / 2 + l;

            if (vec[mid] < target) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }

        return l;
    }

    int lower_bound(vector<int>& a, int target) {
        int l = 0, r = a.size();

        while (l < r) {
            int mid = (r - l) / 2 + l;

            if (a[mid] < target) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }

        return l;
    }

    
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        int n = nums.size();
        while (l < r) {
            int mid = (r - l) / 2 + l;

            if (nums[mid] > nums[n - 1]) {
                l = mid + 1;
            } else {
                r = mid;
            }

        }


        if (l == 0) {
            int idx = lower_bound(nums, target);
            return (idx < n && nums[idx] == target) ? idx : -1;
        } else {
            if (target < nums[n - 1]) {
                int idx = binary_search(nums, l, n, target);
                return (idx < n && nums[idx] == target) ? idx : -1;
                
            } else if (target > nums[n - 1]) {
                int idx = binary_search(nums, 0, l, target);
                return (idx < l && nums[idx] == target) ? idx : -1;
            } else {
                return n - 1;
            }
        }
        
    }
};
