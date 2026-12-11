#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
int LCM(int a, int b)
{
    return (a / __gcd(a, b)) * b; // safer against overflow
}
void solve()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    int myLCM = a[0];
    for(auto e : a) myLCM = LCM(myLCM, e);
    // cerr << myLCM << nl;

    int lo, hi; cin >> lo >> hi;

    int ans = hi / myLCM;
    ans -= (lo - 1)/myLCM;

    int kingsTotSoilder = hi - lo + 1;

    cout << kingsTotSoilder - ans << nl;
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