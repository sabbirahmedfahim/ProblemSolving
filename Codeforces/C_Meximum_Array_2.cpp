// Resolved (nice problem !)
#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, k, q; cin >> n >> k >> q;

    vector<tuple<int, int, int>> a(q);
    for(auto &[c, l, r] : a)
    {
        cin >> c >> l >> r;
    }

    multiset<int> MEX, MN;
    map<int, int> ans;
    for(auto [c, l, r] : a)
    {
        if(c == 1)
        {
            for (int i = l; i <= r; i++)
            {
                MN.insert(i);
            }
        }
        else
        {
            for (int i = l; i <= r; i++)
            {
                MEX.insert(i);
            }
        }
    }

    // print(MN);
    // print(MEX);

    for (int i = 1; i <= n; i++)
    {
        if(MEX.count(i) && MN.count(i)) ans[i] = k + 1;
        else if(!MEX.count(i) && !MN.count(i)) ans[i] = 0; // doesnt matter
        else if(MN.count(i)) ans[i] = k;
        else ans[i] = i % k;
    }
    
    for (int i = 1; i <= n; i++)
    {
        cout << ans[i] << ' ';
    }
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