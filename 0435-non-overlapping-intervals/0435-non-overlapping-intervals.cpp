class Solution {
public:
    vector<int> memo;
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto& list1, auto& list2){
            return list1[1] < list2[1];
        });
        int keep = 1, end = intervals[0][1];
        for(int i = 1; i < intervals.size(); i++)
        {
            if(intervals[i][0] >= end)
            {
                end = intervals[i][1];
                keep++;
            }
        }
        return intervals.size()-keep;
    }
};