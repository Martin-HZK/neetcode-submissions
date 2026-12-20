template<typename T>
class SegmentTree {
    int n; // length of the original string
    vector<int> tree;

    T merge_val(T a, T b) const {
        return max(a, b);
    }

    void maintain(int pos) {
        tree[pos] = merge_val(tree[2 * pos + 1], tree[2 * pos + 2]);
    }

    void build(const vector<T>& a, int low, int high, int pos) {
        if (low == high) {
            tree[pos] = a[low];
            return;
        }

        int mid = (low + high) >> 1;
        build(a, low, mid, 2 * pos + 1);
        build(a, mid + 1, high, 2 * pos + 2);

        maintain(pos);
    }

    T query(int qlow, int qhigh, int low, int high, int pos) const {
        if (qlow <= low && qhigh >= high) {
            // total overlap
            return tree[pos];
        }

        int mid = (low + high) >> 1;
        if (qhigh <= mid) { // nothing related to the right
            return query(qlow, qhigh, low, mid, 2 * pos + 1);
        }
        if (qlow > mid) { // no overlap on left
            return query(qlow, qhigh, mid + 1, high, 2 * pos + 2);
        }

        T a = query(qlow, qhigh, low, mid, 2 * pos + 1);
        T b = query(qlow, qhigh, mid + 1, high, 2 * pos + 2);

        return merge_val(a, b);

    }

    // We do not need get here

    // no update needed here


    public:
        SegmentTree(const vector<T>& a) : n(a.size()), tree((2 << bit_width(a.size() - 1)) - 1) {
            build(a, 0, n - 1, 0);
        }

        T query(int qlow, int qhigh) const {
            return query(qlow, qhigh, 0, n - 1, 0);
        }

};




class Solution {
public:

    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        SegmentTree<int> st(nums);
        vector<int> res(nums.size() - k + 1);
        for (int r = k - 1; r < nums.size(); r++) {
            res[r - k + 1] = st.query(r - k + 1, r);
        }

        return res;
    }
};
