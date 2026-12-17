class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
 int n = heights.size();
        vector<int> stack;
        int best = 0;
        for (int i = 0; i <= n; i++) {
            int cur = i == n ? 0 : heights[i];
            while (!stack.empty() && cur < heights[stack.back()]) {
                int h = heights[stack.back()];
                stack.pop_back();
                int width = stack.empty() ? i : i - stack.back() - 1;
                best = max(best, h * width);
            }
            stack.push_back(i);
        }
        return best;
    }
};