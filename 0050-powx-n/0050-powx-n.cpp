class Solution {
public:
    double myPow(double x, int n) {
        double val = pow(x, abs(1ll*n));
        if(n < 0) return 1/val;
        else return val;
    }

    double pow(double x, long long n)
    {
        if(n == 0) return 1;
        if(n%2) return x*pow(x, n-1);
        else
        {
            double val = pow(x, n/2);
            return val*val;
        }
    }
};