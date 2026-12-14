class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st; // Acts as a stack and directly holds the final answer

        for (int a : asteroids) {
            if (a > 0) {
                st.push_back(a);
            } else {
                // Destroy smaller right-moving asteroids on top of the stack
                while (!st.empty() && st.back() > 0 && st.back() < -a) {
                    st.pop_back();
                }

                // Exact same magnitude: both asteroids explode
                if (!st.empty() && st.back() == -a) {
                    st.pop_back();
                }
                // Safe to survive if no right-moving asteroid blocks 'a'
                else if (st.empty() || st.back() < 0) {
                    st.push_back(a);
                }
            }
        }

        return st;
    }
};