class Solution {
public:
    vector<int> memo;
    int numDecodings(string s) {
        memo.assign(s.size(), -1);
        return decodeWays(0, s);
    }

    int decodeWays(int i, string& s)
    {
        if(i >= s.size()) return 1;
        if(s[i] == '0') return 0;

        if(memo[i] != -1) return memo[i];

        int op1 = 0, op2 = 0;
        op1 = decodeWays(i+1, s);
        if(i+1 < s.size() && (s[i]-'0')*10+(s[i+1]-'0') <= 26) op2 = decodeWays(i+2, s);
        return memo[i] = op1+op2;
    }
};