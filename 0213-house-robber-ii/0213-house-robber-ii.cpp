class Solution {
public:
    vector<int>memo;
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        else if(n == 2) return max(nums[0], nums[1]);

        // memo.assign(n, -1);
        // int op1 = robber(0, n-1, nums);
        // memo.assign(n, -1);
        // int op2 = robber(1, n, nums);
        // return max(op1, op2);

        vector<int> dp1(n), dp2(n);
        dp1[0] = nums[0];
        dp1[1] = max(nums[0], nums[1]);
        for(int i = 2; i < n-1; i++) dp1[i] = max(dp1[i-1], nums[i]+dp1[i-2]);
        dp2[1] = nums[1];
        dp2[2] = max(nums[1], nums[2]);
        for(int i = 3; i < n; i++) dp2[i] = max(dp2[i-1], nums[i]+dp2[i-2]);

        return max(dp1[n-2], dp2[n-1]);
        
    }

    // int robber(int i, int n, vector<int>& nums)
    // {
    //     if(i >= n) return 0;
    //     if(memo[i] != -1) return memo[i];
    //     return memo[i] = max(robber(i+1, n, nums), nums[i]+robber(i+2, n, nums));
    // }
};