class Solution {
public:
    void sortColors(vector<int>& nums) {
        for(int i = 0, j = 0; i < nums.size(); i++)
        {
            if(nums[i] == 0) swap(nums[i], nums[j]), j++;
        }
        for(int i = 0, j = 0; i < nums.size(); i++)
        {
            if(nums[i] == 0)
            {
                j++;
                continue;
            }
            if(nums[i] == 1) swap(nums[i], nums[j]), j++;
        }
    }
};