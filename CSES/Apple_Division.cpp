#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    int mn = 1E18;
    for (int i = 0; i < (1 << n); i++)
    {
        int x = 0, y = 0;
        for (int j = 0; j < n; j++)
        {
            if((i >> j) & 1) x += a[j];
            else y += a[j];
        }
        
        mn = min(mn, abs(x - y));
    }
    
    cout << mn << nl;

    return 0;
}