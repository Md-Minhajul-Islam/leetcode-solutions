class Solution {
public:
    int jump(vector<int>& nums) {
        int curr = 0, far = nums[0], jump = 0;
        for(int i = 0; i < nums.size()-1; i++)
        {
            far = max(far, i+nums[i]);
            if(curr <= i)
            {
                curr = far;
                jump++;
            }
        }
        return jump;
    }
};