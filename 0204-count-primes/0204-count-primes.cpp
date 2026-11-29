class Solution {
public:

    int countPrimes(int n) {
        vector<bool> seive(n+2, 0);
        seive[0] = seive[1] = true;
        for(int i = 2; i <= n; i++)
        {
            if(seive[i]) continue;
            if(1ll*i*i > n) break;
            for(int j = i*i; j <= n; j += i) seive[j] = true;
        }
        int cnt = 0;
        for(int i = 0; i < n; i++) cnt += seive[i] == false;
        return cnt;
    }
};