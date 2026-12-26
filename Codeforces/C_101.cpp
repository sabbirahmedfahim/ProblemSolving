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

    for(auto &e : a) 
    {
        if(e == 1) break;
        if(e == -1)
        {
            e = 1; break;
        }
    }

    reverse(all(a));
    for(auto &e : a) 
    {
        if(e == 1) break;
        if(e == -1)
        {
            e = 1; break;
        }
    }

    reverse(all(a));

    for(auto &e : a) if(e == -1) e = 0;

    print(a);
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