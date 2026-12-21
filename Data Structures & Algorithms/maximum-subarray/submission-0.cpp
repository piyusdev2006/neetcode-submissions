class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();

        int maxSum = INT_MIN;
        int sum = 0;

        for(auto x : nums){
            sum += x;

            if(sum > maxSum) maxSum = sum;
            if(sum < 0) sum = 0;
        }

        return maxSum;
    }
};
