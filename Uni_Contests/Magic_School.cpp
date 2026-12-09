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
    for(auto &e : a) cin >> e;

    if(n == 1)
    {
        cout << -1 << nl; return;
    }

    sort(all(a));
    if(a.back() - a[0] > 1)
    {
        cout << -1 << nl; return;
    }

    if(a[0] == a.back())
    {
        if(a[0] == n - 1) cout << 0 << nl;
        else if(a[0] == 0) cout << n << nl;
        else cout << -1 << nl;
        
        return;
    }
    
    // sure that there are exactly two values whos diff is 1
    
    map<int, int> mp;
    for(auto e : a) mp[e]++;

    if(mp[a[0]] == a.back()) cout << n - mp[a[0]] << nl;
    else cout << -1 << nl;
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