class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {0};
        int maxFreq = 0;
        
        // Count frequencies and find the maximum frequency
        for (char task : tasks) {
            freq[task - 'A']++;
            maxFreq = max(maxFreq, freq[task - 'A']);
        }
        
        // Count how many tasks share the maximum frequency
        int maxCount = 0;
        for (int f : freq) {
            if (f == maxFreq) {
                maxCount++;
            }
        }
        
        // Calculate minimum intervals needed to space out the most frequent tasks
        int intervals = (maxFreq - 1) * (n + 1) + maxCount;
        
        // If there are enough other tasks to fill all idle slots, no idle time is needed
        return max((int)tasks.size(), intervals);
    }
};
