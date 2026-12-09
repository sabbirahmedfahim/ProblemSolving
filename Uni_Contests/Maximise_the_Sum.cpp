#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    deque<int> a(n);
    for(auto &e : a) cin >> e;
    sort(all(a));

    int sum = 0;
    while (!a.empty())
    {
        sum += a.back() - a.front();
        a.pop_back();
        a.pop_front();
    }
    
    cout << sum << nl;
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