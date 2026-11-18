#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;

    if(n <= 3)
    {
        cout << -1 << nl; return;
    }

    for (int i = n - (n & 1), j = 1; i >= 1; i--, j++)
    {
        // cout << i * j << " ";
        cout << i << " ";
    }

    if(n & 1) cout << n << " ";
    cout << nl;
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