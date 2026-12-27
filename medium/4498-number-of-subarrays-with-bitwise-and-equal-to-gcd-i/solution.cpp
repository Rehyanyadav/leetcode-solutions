class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long ans = 0;
        vector<array<int, 3>> prev;
        
        for (int x : nums) {
            vector<array<int, 3>> curr;

            for (auto& [a, g, cnt] : prev) {
                int na = a & x;
                int ng = gcd(g, x);
                if (!curr.empty() && curr.back()[0] == na && curr.back()[1] == ng) {
                    curr.back()[2] += cnt;
                } else {
                    curr.push_back({na, ng, cnt});
                }
            }

            if (!curr.empty() && curr.back()[0] == x && curr.back()[1] == x) {
                curr.back()[2] += 1;
            } else {
                curr.push_back({x, x, 1});
            }

            for (auto& [a, g, cnt] : curr) {
                if (a == g) {
                    ans += cnt;
                }
            }
            
            prev = move(curr);
        }
        
        return ans;
    }
};
