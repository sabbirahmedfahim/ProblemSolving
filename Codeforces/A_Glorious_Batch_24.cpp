#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void chk()
{
    int prev = 0, cnt = 0;
    for (int i = 1; i <= 100; i++)
    {
        int x = (i * i) - 1;

        if(x % 24 == 0) 
        {
            cnt++;

            cout << i << " --> " << cnt << " : ";

            cout << i - prev << nl;
            prev = i;
        }
    }
    
    cerr << cnt << nl;
}
void solve()
{
    int n; cin >> n;

    int ans = 1; n--;
    ans += (n / 6) * 2;

    n %= 6;
    if(n >= 4) ans++;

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

    // chk();

    return 0;
}