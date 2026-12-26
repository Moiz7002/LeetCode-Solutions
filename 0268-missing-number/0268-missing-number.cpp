class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        long long int totalSum = (long long)n * (n + 1) / 2;
        long long int currentSum = 0;

        for (int i = 0; i < n; i++) {
            currentSum = currentSum + nums[i];
        }

        int missingNumber = totalSum - currentSum;

        return missingNumber;
    }
};