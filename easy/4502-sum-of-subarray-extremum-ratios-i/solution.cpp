class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
     int n =  nums.size();
        double totalsum =0.0;
        for(int i =0; i<n; ++i){
            int currentMax = nums[i];
            int currentMin = nums[i];
            for(int j =i; j<n; ++j){
                currentMax = max(currentMax, nums[j]);
                currentMin = min(currentMin , nums[j]);
                totalsum +=static_cast<double> (currentMax) /currentMin;
                
            }
        }
        return totalsum;
    }
};