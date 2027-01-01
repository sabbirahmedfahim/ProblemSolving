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

    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[a[i]]++;
    }

    int mx = 0, cnt = 0;
    for(auto [x, y] : mp)
    {
        mx = max(mx, y);
    }

    set<int> st;
    for(auto [x, y] : mp)
    {
        cnt += y == mx;

        if(y == mx) st.insert(x);
    }

    if(cnt == 1)
    {
        cout << 1 << nl; return;
    }

    if(cnt >= 3)
    {
        cout << 0 << nl; return;
    }

    // cout << "have ans" << nl;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        if(st.count(a[i]))
        {
            st.erase(a[i]);

            if(*st.begin() == i + 1) ans++;

            st.insert(a[i]);
        }
    }
    
    cout<< ans << nl;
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