class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = static_cast<int>(heights.size());
        stack<int> st; // Stores indices in increasing order of bar height
        int maxArea = 0;

        // Iterate up to n; i == n acts as a height-0 sentinel to flush remaining bars
        for (int i = 0; i <= n; i++) {
            int curHeight = (i == n) ? 0 : heights[i];

            while (!st.empty() && heights[st.top()] >= curHeight) {
                int barHeight = heights[st.top()];
                st.pop();

                int leftBoundary = st.empty() ? -1 : st.top();
                int rightBoundary = i;
                int width = rightBoundary - leftBoundary - 1;

                maxArea = max(maxArea, barHeight * width);
            }

            st.push(i);
        }

        return maxArea;
    }
};