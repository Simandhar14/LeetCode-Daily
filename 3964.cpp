//cpp
class Solution {
public:
    typedef long long ll;
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<ll> arr(n, 0);
        for (int i = 0; i < n; i++) {
            ll v = 1LL * lights[i];
            if (v) {
                ll start = max(0LL, i - v);
                arr[start] += v;
                if (i + v + 1 < n) {
                    arr[i + v + 1] -= v;
                }
            }
        }
        ll sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i];
            arr[i] = sum;
        }
        int bulbs = 0;
        int zeros = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == 0) {
                zeros++;
                if (zeros == 3) {
                    bulbs++;
                    zeros = 0;
                }
            } else {
                if (zeros)
                    bulbs++;
                zeros = 0;
            }
        }
        if (zeros)
            bulbs++;
        return bulbs;
    }
};
