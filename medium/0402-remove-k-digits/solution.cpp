class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = static_cast<int>(num.size());
        if (k >= n) {
            return "0";
        }

        string st; // Acts as a monotonic increasing stack of digits
        st.reserve(n);

        for (char c : num) {
            // Remove larger previous digits so smaller 'c' can take an earlier position
            while (!st.empty() && k > 0 && st.back() > c) {
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }

        // If removals still remain, drop from the end (smallest place values)
        while (k > 0 && !st.empty()) {
            st.pop_back();
            k--;
        }

        // Skip leading zeros
        size_t start = 0;
        while (start < st.size() && st[start] == '0') {
            start++;
        }

        string ans = st.substr(start);
        return ans.empty() ? "0" : ans;
    }
};
