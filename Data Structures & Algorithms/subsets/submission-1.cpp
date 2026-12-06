class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        int n = nums.size();
        dfs(nums, res, subset, 0);

        return res;
    }


private:
    void dfs(vector<int>& nums, vector<vector<int>>& res, vector<int>& subset, int idx) {
        if (idx >= nums.size()) {
            res.push_back(subset);
            return;
        }

        // take the current value
        int val = nums[idx];

        subset.push_back(val);
        dfs(nums, res, subset, idx + 1);
        subset.pop_back();
        dfs(nums, res, subset, idx + 1);
    }
};
