class Solution {
public:
    vector<vector<int>> memo;
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(auto &num: nums) sum += num;
        if(sum%2) return false;
        memo.assign(nums.size(), vector<int>(sum+2, -1));
        return fun(0, nums, sum/2);
    }

    bool fun(int i, vector<int>& nums, int target)
    {
        if(target == 0) return true;
        if(target < 0 || i >= nums.size()) return false;

        if(memo[i][target] != -1) return memo[i][target];
        
        return memo[i][target] = (fun(i+1, nums, target) || fun(i+1, nums, target-nums[i]));
    }
};