class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> ans(n, -1);
        stack<int> st; // Monotonic decreasing stack storing values

        // Virtual double-length scan from right to left to handle circular wrap-around
        for (int i = 2 * n - 1; i >= 0; i--) {
            int idx = i % n;
            int curr = nums[idx];

            // Pop smaller or equal elements shadowed by curr
            while (!st.empty() && st.top() <= curr) {
                st.pop();
            }

            // Record answer once we reach the primary indices [0 .. n-1]
            if (i < n && !st.empty()) {
                ans[idx] = st.top();
            }

            st.push(curr);
        }

        return ans;
    }
};