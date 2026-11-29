class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> s;
        vector<int> square = {0, 1, 4, 9, 16, 25, 36, 49, 64, 81};
        while(n)
        {
            s.insert(n);            
            int sum = 0, num = n;
            while(num)
            {
                sum += square[num%10];
                num /= 10;
            }
            if(s.find(sum) != s.end()) return sum == 1;
            n = sum;
        }
        return false;
    }
};