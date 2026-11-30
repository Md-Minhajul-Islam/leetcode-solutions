class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end(), [](auto &list1, auto &list2){
            return list1[1] < list2[1];
        });
        int shot = 1, end = points[0][1];
        for(int i = 1; i < points.size(); i++)
        {
            if(points[i][0] <= end) continue;
            shot++;
            end = points[i][1];
        }
        return shot;
    }
};