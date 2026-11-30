class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        sort(people.begin(), people.end(), [](auto &list1, auto &list2){
            return list1[1] < list2[1];
        });

        for(int i = 0; i < people.size(); i++)
        {
            int cnt = 0;
            for(int j = i-1; j >= 0; j--)
            {
                if(people[j][0] >= people[i][0]) cnt++;
            }
            int l = i-1, r = i;
            while(l >= 0 && cnt > people[r][1])
            {
                if(people[l][0] >= people[r][0])
                {
                    swap(people[l], people[r]);
                    cnt--;
                    r = l;
                }
                l--;
            }
        }

        return people;
    }
};