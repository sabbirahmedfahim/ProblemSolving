// resolved
#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    string s(n, '0');

    int needIQ = 0;

    reverse(all(a));
    for (int i = 0; i < n; i++)
    {
        if(a[i] <= needIQ)
        {
            s[i] = '1';
        }
        else if(needIQ < k)
        {
            s[i] = '1';
            needIQ++;
        }
    }
    
    reverse(all(s));
    cout << s << nl;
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