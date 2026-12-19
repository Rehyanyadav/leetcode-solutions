class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        const long long NEG_INF = -1.e18;
        vector<vector<long long>> dp(3, vector<long long>(1, NEG_INF));

 for (int s = 0; s < 3; ++s) {
            dp[s][0] = events[0][s];
        }
for (int i = 1; i < n; ++i) {
            vector<vector<long long>> next_dp(3, vector<long long>(i + 1, NEG_INF));
            

            long long best_prev[3] = {NEG_INF, NEG_INF, NEG_INF};
            for (int s = 0; s < 3; ++s) {
                for (long long val : dp[s]) {
                    best_prev[s] = max(best_prev[s], val);
                }
            }
            
            for (int cur = 0; cur < 3; ++cur) {

                for (int k = 0; k < i; ++k) {
                    if (dp[cur][k] != NEG_INF) {
                        long long penalty = 1LL * decay[cur] * (k + 1);
                        next_dp[cur][k + 1] = dp[cur][k] + events[i][cur] - penalty;
                    }
                }
                

                for (int prev = 0; prev < 3; ++prev) {
                    if (prev == cur || best_prev[prev] == NEG_INF) continue;
                    long long score = best_prev[prev] + events[i][cur] - transitionCost[prev][cur];
                    next_dp[cur][0] = max(next_dp[cur][0], score);
                }
            }
            
            dp = move(next_dp);
        }
        
        long long ans = NEG_INF;
        for (int s = 0; s < 3; ++s) {
            for (long long val : dp[s]) {
                ans = max(ans, val);
            }
        }
        return ans;
    }
};