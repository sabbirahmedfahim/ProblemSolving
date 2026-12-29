#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n,k; cin >>n>>k;
    vector<int>a(n);
    for(auto &e: a) cin>>e;

    int mn = a[0], curr = a[0];
    for (int i = 1; i < n; i++)
    {
        curr = min(a[i], curr + a[i]);
        mn = min(mn, curr);
    }
    
    int mx = a[0];
    curr = a[0];
    for (int i = 1; i < n; i++)
    {
        curr = max(a[i], curr + a[i]);
        mx = max(mx, curr);
    }

    if(k == 0)
    {
        cout << max(mx, mn) << nl; return;
    }

    int currAns = 0, ans = 0;
    for(auto e : a) currAns += e * k;

    ans = accumulate(all(a), 0ll);

    if(k > 0)
    {
        k--;
        
        currAns -= mn * k;

        ans = max(ans, currAns);
    }
    else 
    {
        k = 1 - k;
    

        ans = max(ans, currAns);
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