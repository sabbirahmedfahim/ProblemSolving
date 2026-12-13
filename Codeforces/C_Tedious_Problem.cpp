#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    string ans = ""; ans += "-";
    for (int i = 1; i < n; i++)
    {
        if(a[i - 1] <= a[i]) 
        {
            ans += "-";
            continue;
        }

        int x = a[i] * k, y = a[i] + k;
        int mn = min(x, y), mx = max(x, y);

        if(mn >= a[i - 1]) 
        {
            if(a[i] + k == mn) ans += "+";
            else ans += "*";
            
            a[i] = mn; 
        }
        else if(mx >= a[i - 1]) 
        {
            if(a[i] + k == mx) ans += "+";
            else ans += "*";

            a[i] = mx;
        }
        else 
        {
            // print(a);
            cout << -1 << nl; return;
        }
    }
    
    // cout << "have ans" << nl;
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