#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, t; cin >> n >> t;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    auto canWePlace = [&](int mid)
    {
        int cnt = 0;
        for(auto e : a)
        {
            cnt += mid / e;

            if(cnt >= t) return true;
        }

        return false;
    };

    // canWePlace(8);

    int lo = 1, hi = 1E18, res = -1;

    while (lo <= hi)
    {
        int mid = lo + (hi - lo)/2;

        if(canWePlace(mid))
        {
            res = mid;
            hi = mid - 1;
        }
        else lo = mid + 1;
    }
    
    cout << res << nl;

    return 0;
}