class Solution {
public:
    vector<int> memo;
    int numSquares(int n) {
        memo.assign(n+2, -1);
        return fun(n);
    }

    int fun(int n)
    {
        if(n == 0) return 0;
        if(memo[n] != -1) return memo[n];

        int mn = INT_MAX;
        for(int i = 1; i <= 100; i++)
        {
            if(i*i <= n) mn = min(mn, fun(n-i*i));
        }
        return memo[n] = mn+1;
    }
};