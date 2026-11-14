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

    int prev = a[0];
    int cnt = 0;
    for (int i = 1; i < n; i++)
    {
        if(a[i] < prev)
        {
            int toAdd = prev - a[i];
            a[i] += toAdd;
            prev = a[i];

            cnt += toAdd;
        }
        else prev = a[i];
    }
    
    cout << cnt << nl;

    return 0;
}