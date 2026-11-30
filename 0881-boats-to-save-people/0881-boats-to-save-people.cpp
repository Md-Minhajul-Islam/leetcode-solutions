class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int boats = 0;
        sort(people.begin(), people.end());
        int left = 0, right = people.size()-1;
        while(left <= right)
        {
            boats++;
            if(left == right) break;
            if(people[left]+people[right] <= limit) left++, right--;
            else right--;
        }
        return boats;
    }
};