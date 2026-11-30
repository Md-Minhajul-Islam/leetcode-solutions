class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> rightMost(30);
        for(int i = 0; i < s.size(); i++) rightMost[s[i]-'a'] = i;
        int far = 0, currSize = 0;
        vector<int> ans;
        for(int i = 0; i < s.size(); i++)
        {
            far = max(far, rightMost[s[i]-'a']);
            currSize++;
            if(far == i)
            {
                ans.push_back(currSize);
                currSize = 0;
            }
        }
        return ans;
    }
};