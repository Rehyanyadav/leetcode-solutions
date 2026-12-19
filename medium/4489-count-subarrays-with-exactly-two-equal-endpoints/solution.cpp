class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> lastseen;
        int ans = 0; 
        for(int i =0 ; i<nums.size(); ++i){
            if(lastseen.count(nums[i])){
                ans++;
                
            }
            lastseen[nums[i]] =i;
            
        }
        return ans;
        
    }
};