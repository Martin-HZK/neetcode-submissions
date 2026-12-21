class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int colCnt = matrix[0].size();
        int rowCnt = matrix.size();
        int l = 0, r = rowCnt * colCnt;

        while (l < r) {
            int mid = (r - l) / 2 + l;
            int rowid = mid / colCnt;
            int colid = mid % colCnt;

            int num = matrix[rowid][colid];
            if (target < num) {
                r = mid;
            } else if (target > num) {
                l = mid + 1;
            } else {
                return true;
            }
        }

        return false;
    }
};
