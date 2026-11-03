#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    int sum = 0;
    for(auto e : a) sum += e;

    if(n == 1)
    {
        cout << a[0] << nl; return;
    }

    if(sum == n) // n > 1
    {
        cout << -1 << nl; return;
    }

    bool pos = false;

    int score = 0;
    for (int i = 1; i < n - 1; i++)
    {
        if(a[i] > 1) pos = true;
        else score++;
    }
    
    if(pos == false && n > 2)
    {
        cout << sum - score - 1 << nl; return;
    }

    cout << sum - 1 << nl;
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