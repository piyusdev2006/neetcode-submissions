class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>mp;

        for(int i = 0; i < nums.size(); i++){
            int firstNum = nums[i];
            int secondToTarget = target - firstNum;

            if(mp.find(secondToTarget) != mp.end()){
                return {mp[secondToTarget], i};
            }

            mp[firstNum] = i;
        }
        return {};
    }
};
