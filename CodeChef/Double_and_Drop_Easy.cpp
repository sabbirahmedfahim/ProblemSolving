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

    sort(all(a));

    int sum = accumulate(all(a), 0ll);

    int mx = sum - a.back();

    multiset<int> ml;
    for(auto e : a) ml.insert(e);

    for (int i = 0; i < n; i++)
    {
        ml.erase(ml.find(a[i]));

        ml.insert(a[i] * 2);

        int take = sum + a[i] - *prev(ml.end());

        mx = max(mx, take);

        ml.erase(ml.find(a[i] * 2));
        ml.insert(a[i]);
    }
    
    cout << mx << nl;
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