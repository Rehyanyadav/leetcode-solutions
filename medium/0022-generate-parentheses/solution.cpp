class Solution {
private:
    void solve(int openCnt, int closeCnt, int n, string& curr, vector<string>& ans) {
        // Base case: full string of length 2 * n formed

        if ((int)curr.size() == 2 * n) {
            ans.push_back(curr);
            return;
        }

        // We can place '(' if we haven't used all n opening brackets
        if (openCnt < n) {
            curr.push_back('(');
            solve(openCnt + 1, closeCnt, n, curr, ans);
            curr.pop_back(); // Backtrack to explore other branches
        }

        // We can place ')' only if there are unmatched '(' brackets open
        if (closeCnt < openCnt) {
            curr.push_back(')');
            solve(openCnt, closeCnt + 1, n, curr, ans);
            curr.pop_back(); // Backtrack
        }
    }

public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string curr;
        solve(0, 0, n, curr, ans);
        return ans;
    }
};