class Solution {
private:
    long long sumSubarrayMins(const vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> pse(n, -1), nse(n, n);
        stack<int> st;

        // Previous strictly smaller element index (left to right)
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if (!st.empty()) pse[i] = st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next smaller-or-equal element index (right to left)
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            if (!st.empty()) nse[i] = st.top();
            st.push(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long leftChoices = i - pse[i];
            long long rightChoices = nse[i] - i;
            total += static_cast<long long>(nums[i]) * leftChoices * rightChoices;
        }
        return total;
    }

    long long sumSubarrayMaxs(const vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> pge(n, -1), nge(n, n);
        stack<int> st;

        // Previous strictly greater element index (left to right)
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if (!st.empty()) pge[i] = st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next greater-or-equal element index (right to left)
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            if (!st.empty()) nge[i] = st.top();
            st.push(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long leftChoices = i - pge[i];
            long long rightChoices = nge[i] - i;
            total += static_cast<long long>(nums[i]) * leftChoices * rightChoices;
        }
        return total;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};
