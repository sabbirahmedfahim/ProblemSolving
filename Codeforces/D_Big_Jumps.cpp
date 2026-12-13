#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; string s; cin >> n >> s;

    int L = 0, R = 0, U = 0, D = 0;

    L += s[0] == 'L';
    R += s[0] == 'R';
    U += s[0] == 'U';
    D += s[0] == 'D';
    
    int ans = 0;
    // cerr << ans << nl;
    for (int i = 1; i < n; i++)
    {
        
        if(s[i] == 'L') 
        {
            L ++; U = 0, D = 0;
        }
        if(s[i] == 'R') 
        {
            R ++; U = 0, D = 0;
        }
        if(s[i] == 'U') 
        {
            U ++; L = 0, R = 0;
        }
        if(s[i] == 'D') 
        {
            D ++; L = 0, R = 0;
        }

        if(s[i] == 'L' && s[i - 1] != 'L' && R > 0)
        {
            ans += L + R - 1;
            // U = 0, D = 0;
        }
        if(s[i] == 'R' && s[i - 1] != 'R' && L > 0)
        {
            ans += L + R - 1;
            // U = 0, D = 0;
        }
        if(s[i] == 'U' && s[i - 1] == 'D' && D > 0)
        {
            ans += U + D - 1;
            // L = 0, R = 0;
        }
        if(s[i] == 'D' && s[i - 1] == 'U' && U > 0)
        {
            ans += U + D - 1;
            // L = 0, R = 0;
        }

        // cerr << ans << nl;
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