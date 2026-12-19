class Solution {
    struct SegTree {
        int n;
        vector<long double> sum, lazy;

        SegTree(int n) : n(n), sum(4 * n, 0.0L), lazy(4 * n, 1.0L) {}

        void apply(int node, long double factor) {
            sum[node] *= factor;
            lazy[node] *= factor;
        }

        void push(int node) {
            if (lazy[node] != 1.0L) {
                apply(node * 2, lazy[node]);
                apply(node * 2 + 1, lazy[node]);
                lazy[node] = 1.0L;
            }
        }

        void pointSet(int node, int l, int r, int idx, long double val) {
            if (l == r) {
                sum[node] = val;
                lazy[node] = 1.0L;
                return;
            }
            push(node);
            int mid = (l + r) / 2;
            if (idx <= mid) pointSet(node * 2, l, mid, idx, val);
            else pointSet(node * 2 + 1, mid + 1, r, idx, val);
            sum[node] = sum[node * 2] + sum[node * 2 + 1];
        }

        void rangeMul(int node, int l, int r, int ql, int qr, long double factor) {
            if (ql > r || qr < l) return;
            if (ql <= l && r <= qr) {
                apply(node, factor);
                return;
            }
            push(node);
            int mid = (l + r) / 2;
            rangeMul(node * 2, l, mid, ql, qr, factor);
            rangeMul(node * 2 + 1, mid + 1, r, ql, qr, factor);
            sum[node] = sum[node * 2] + sum[node * 2 + 1];
        }

        long double query(int node, int l, int r, int ql, int qr) {
            if (ql > r || qr < l) return 0.0L;
            if (ql <= l && r <= qr) return sum[node];
            push(node);
            int mid = (l + r) / 2;
            return query(node * 2, l, mid, ql, qr) +
                   query(node * 2 + 1, mid + 1, r, ql, qr);
        }
    };

public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        SegTree st(n);
        vector<int> max_st, min_st;
        long double ans = 0.0L;

        for (int r = 0; r < n; ++r) {
            st.pointSet(1, 0, n - 1, r, 1.0L);

            while (!max_st.empty() && nums[max_st.back()] <= nums[r]) {
                int idx = max_st.back();
                max_st.pop_back();
                int left = max_st.empty() ? 0 : max_st.back() + 1;
                st.rangeMul(1, 0, n - 1, left, idx, (long double)nums[r] / nums[idx]);
            }
            max_st.push_back(r);

            while (!min_st.empty() && nums[min_st.back()] >= nums[r]) {
                int idx = min_st.back();
                min_st.pop_back();
                int left = min_st.empty() ? 0 : min_st.back() + 1;
                st.rangeMul(1, 0, n - 1, left, idx, (long double)nums[idx] / nums[r]);
            }
            min_st.push_back(r);

            ans += st.query(1, 0, n - 1, 0, r);
        }

        return (double)ans;
    }
};
