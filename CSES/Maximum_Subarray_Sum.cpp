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

    int mx = a[0];

    for (int i = 0; i < n; )
    {
        int curr = 0;

        while (i < n)
        {
            curr += a[i];
            mx = max(mx, curr);

            i++;
            if(curr < 0) break;
        }
    }
    
    cout << mx << nl;

    return 0;
}