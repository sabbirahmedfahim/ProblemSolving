#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n,k; cin >> n>>k;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    auto canWePlace = [&](int mid)
    {
        int currGoodSeg = 1, prev = a[0];
        for (int l = 0, r = 0; r < n; r++)
        {
            if(a[r] != prev) currGoodSeg++;

            if(r - l + 1 == mid)
            {
                if(a[l] != a[l + 1]) currGoodSeg--;

                l++;
            }

            prev = a[r];
        }
        
        return currGoodSeg <= k;
    };

    int hi = n, lo = 1, res = -1;

    while (lo <= hi)
    {
        int mid = lo + (hi - lo)/2;
        if(canWePlace(mid))
        {
            res = mid;
            lo = mid + 1;
        }
        else hi = mid - 1;
    }

    cout << res << nl;

    return 0;
}