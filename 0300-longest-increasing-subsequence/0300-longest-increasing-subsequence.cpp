class Solution {
public:

    vector<int> memo;
    int lengthOfLIS(vector<int>& nums) {
        memo.assign(nums.size(), -1);
        int len = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            if(memo[i] == -1) len = max(len, 1+fun(i, nums));
        }
        return len;
    }

    int fun(int i, vector<int>& nums)
    {
        if(i >= nums.size()) return 0;
        if(memo[i] != -1) return memo[i];

        int len = 0;
        for(int j = i+1; j < nums.size(); j++)
        {
            if(nums[j] > nums[i])
            {
                len = max(len, 1+fun(j, nums));
            }
        }
        return memo[i] = len;
    }
};