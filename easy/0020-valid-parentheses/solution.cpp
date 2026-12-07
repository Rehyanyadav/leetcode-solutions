class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char ch : s) {
            // Push opening brackets onto the stack
            if (ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
            } else {
                // Closing bracket with no matching opener
                if (st.empty()) {
                    return false;
                }

                char topChar = st.top();
                if ((ch == ')' && topChar != '(') ||
                    (ch == '}' && topChar != '{') ||
                    (ch == ']' && topChar != '[')) {
                    return false;
                }

                st.pop();
            }
        }

        // Valid only if no unclosed opening brackets remain
        return st.empty();
    }
};