#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, k, p; cin >> n >> k >> p;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    sort(all(a)); 

    int curr_len = 0, tot = 0, ans = 0;
    for (int i = 0; i < n; i++)
    {
        tot += a[i];
        curr_len++;

        if(curr_len == k)
        {
            if(p >= tot) 
            {
                ans += p;

                // cerr << k * p << nl;

                tot = 0; 
                curr_len = 0;
            }
            else continue;
        }
    }
    
    ans += tot;

    cout << ans << nl;
}
int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}