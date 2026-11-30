class Solution {
public:

    int lengthOfLIS(vector<int>& nums) {
        vector<int> seq;
        seq.push_back(nums[0]);
        for(auto &num: nums)
        {
            if(num > seq.back())
            {
                seq.push_back(num);
            }
            else
            {
                auto it = lower_bound(seq.begin(), seq.end(), num);
                *it = num;
            }
        }
        return seq.size();
    }

};