#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin>>e;
    // print(a);

    auto canWePlace = [&](int mid)
    {
        int len = 0;
        for (int i = 0; i < n; )
        {
            int curr_len = 0;
            while (i < n && a[i] >= mid)
            {
                curr_len++;
                i++;
            }
            
            len = max(len, curr_len);
            i++;
        }
        
        return len >= mid;
    };

    int lo = 1, hi = 100, res = -1;
    while (lo <= hi)
    {
        int mid = lo + (hi - lo)/2;

        if(canWePlace(mid) > res)
        {
            res = mid;
            lo = mid + 1;
        }
        else hi = mid - 1;
    }
    
    cout << res << nl;
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}