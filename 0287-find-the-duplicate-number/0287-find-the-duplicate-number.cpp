class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size()-1;

        int low = 1, high = n, target = -1;
        while(low <= high)
        {
            int mid = low+(high-low)/2;
            int cnt = 0;
            for(auto &num: nums) cnt += (num <= mid);
            if(cnt <= mid) low = mid+1;
            else target = mid, high = mid-1;
        }
        return target;
    }
};