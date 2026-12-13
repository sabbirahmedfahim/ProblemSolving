#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[a[i]] = i + 1;
    }
    
    int curr = 1, ans = 0;
    for (int i = n; i >= 1; i--)
    {
        ans += abs(mp[i] - curr);
        curr = mp[i];
    }
    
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