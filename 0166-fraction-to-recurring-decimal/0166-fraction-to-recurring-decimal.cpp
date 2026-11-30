class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if(numerator == 0) return "0";
        string ans = "";
        if((numerator < 0) ^ (denominator < 0)) ans += "-";
        long long int nume = llabs(1ll*numerator);
        long long int deno = llabs(1ll*denominator);

        ans += to_string(nume/deno);
        long long int rem = nume%deno;
        if(rem == 0) return ans;
        ans += '.';
        unordered_map<int, int> hashMap;
        while(rem != 0)
        {
            if(hashMap.find(rem) != hashMap.end())
            {
                ans.insert(hashMap[rem], "(");
                ans += ')';
                break;
            }
            hashMap[rem] = ans.size();
            rem *= 10;
            ans += to_string(rem/deno);
            rem %= deno;
        }
        return ans;
    }
};