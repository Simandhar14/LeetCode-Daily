//cpp
class Solution {
public:
    typedef long long ll;
    ll countUgly(ll n, ll a, ll b, ll c, ll ab, ll ac, ll bc, ll abc) {
        ll val = n / a + n / b + n / c;
        val -= n / ab;
        val -= n / ac;
        val -= n / bc;
        val += n / abc;
        return val;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab, ac, bc, abc;
        ab = lcm(1LL * a, 1LL * b);
        ac = lcm(1LL * a, 1LL * c);
        bc = lcm(1LL * b, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);
        ll l = 1;
        ll r = 2e9;
        ll result = r;
        while (l <= r) {
            ll mid = l + (r - l) / 2;
            if (countUgly(mid, a, b, c, ab, ac, bc, abc) >= n) {
                result = mid;
                r = mid - 1;
            } else
                l = mid + 1;
        }
        return result;
    }
};
