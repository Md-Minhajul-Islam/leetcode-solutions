class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<int> minutes;
        for(auto& t: timePoints)
        {
            int min = ((t[0]-'0')*10+(t[1]-'0'))*60+((t[3]-'0')*10+(t[4]-'0'));
            minutes.push_back(min);
        }
        sort(minutes.begin(), minutes.end());
        int mn = min(minutes.back()-minutes[0], 24*60-minutes.back()+minutes[0]);
        for(int i = 1; i < minutes.size(); i++)
        {
            mn = min(mn, minutes[i]-minutes[i-1]);
        }
        return mn;
    }
};