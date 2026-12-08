class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixMap;
        prefixMap[0] = 1;
        
        int currentSum = 0;
        int output = 0;
        
        for (int num : nums) {
            currentSum += num;
            
            if (prefixMap.find(currentSum - k) != prefixMap.end()) {
                output += prefixMap[currentSum - k];
            }
            
            prefixMap[currentSum]++;
        }
        
        return output;
    }
};