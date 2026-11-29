class Solution {
public:
    vector<int>memo;
    int rob(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];
        int n = nums.size();
        memo.assign(n, -1);
        int op1 = robber(0, n-1, nums);
        memo.assign(n, -1);
        int op2 = robber(1, n, nums);
        return max(op1, op2);
    }

    int robber(int i, int n, vector<int>& nums)
    {
        if(i >= n) return 0;
        if(memo[i] != -1) return memo[i];
        return memo[i] = max(robber(i+1, n, nums), nums[i]+robber(i+2, n, nums));
    }
};