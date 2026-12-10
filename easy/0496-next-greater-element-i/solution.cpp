class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st; // Monotonic decreasing stack (bottom to top)
        unordered_map<int, int> ngeMap;

        // Scan nums2 right-to-left so elements to the right are already processed
        for (int i = static_cast<int>(nums2.size()) - 1; i >= 0; i--) {
            int curr = nums2[i];

            // Discard elements <= curr; they can never be NGE for earlier elements
            while (!st.empty() && st.top() <= curr) {
                st.pop();
            }

            ngeMap[curr] = st.empty() ? -1 : st.top();
            st.push(curr);
        }

        vector<int> ans;
        ans.reserve(nums1.size());
        for (int x : nums1) {
            ans.push_back(ngeMap[x]);
        }

        return ans;
    }
};