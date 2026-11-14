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
    sort(all(a));

    deque<int> A, B, res;

    map<int,int> mp;
    for(auto e : a) mp[e]++;

    for(auto &[x, y] : mp)
    {
        A.push_back(x);
        if(y >= 2) B.push_back(x);
    }

    int mx = 0; 
    for(auto e : A) mx = max(mx, e);

    if(!B.empty())
    {
        reverse(all(B));
        for(auto e : B) mx = max(mx, e);
    }
    
    int cnt = 0;
    for(auto e : A) 
    {
        if(e == mx) continue;
        res.push_back(e);
        cnt++;
    }
    
    int koybar = mp[mx];
    while (koybar--)
    {
        res.push_back(mx);
    }
    cnt++;
    if(mp[mx] >= 2) cnt++;

    if(!B.empty())
    {
        for(auto e : B) 
        {
            if(e == mx) continue;
            res.push_back(e);
            cnt++;
        }
    }

    cout << cnt << nl;

    print(res);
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