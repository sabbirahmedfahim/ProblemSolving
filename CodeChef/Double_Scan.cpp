#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, x; cin >> n >> x;

    vector<int>a(n);
    for(auto &e : a) cin >> e;

    int tot = accumulate(all(a), 0);

    x -= tot;

    int cnt = 0;
    for(auto e : a)
    {
        if(e == x) cnt++;
    }

    if(cnt == 1) cout << "YES" << nl;
    else cout << "NO" << nl;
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