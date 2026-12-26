#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
const int N = 4E5 + 7;
int blockSize; 
struct Q
{
    int l, r, idx;
};
Q q[N];
bool cmp(Q &q1, Q &q2)
{ 
    if (q1.l / blockSize != q2.l / blockSize) return q1.l < q2.l;
    return (q1.l / blockSize & 1) ? (q1.r < q2.r) : (q1.r > q2.r);
}
void solve()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    map<int, int> valueMinimize;
    int curr = 1;
    for(auto &e : a)
    {
        if(!valueMinimize.count(e)) 
        {
            valueMinimize[e] = curr++;
        }
        e = valueMinimize[e];
    }

    blockSize = sqrtl(n) + 1;
    int queries = 0;

    map<int, vector<int>> MP;
    for (int i = 0; i < n; i++)
    {
        MP[a[i]].push_back(i);
    }

    vector<pair<int, int>> X;
    for(auto [x, y] : MP)
    {
        for (int i = 0; i < y.size() - 1; i++)
        {
            X.push_back({y[i], y[i + 1]});
            if(i + 2 < y.size()) X.push_back({y[i], y[i + 2]});
        }
    }
    
    queries = X.size();
    
    for (int i = 0; i < queries; i++)
    {
        int l, r; 
        l = X[i].first, r = X[i].second;
        q[i].l = l;
        q[i].r = r;
        q[i].idx = i;
    }
    
    sort(q, q + queries, cmp);
    // for(auto [x, y] : X)
    // {
    //     cout << x << ", " <<y << nl;
    // }
    // cout<< nl;
    // return;
    
    ll tot = 0;
    vector<int> mp(n + 1);

    int curr_l = 0, curr_r = -1, l, r;
    ll koyjon = 0;
    for (int i = 0; i < queries; i++)
    {
        l = q[i].l, r = q[i].r;

        while (curr_r < r)
        {
            curr_r++;
            mp[a[curr_r]]++;
            if(mp[a[curr_r]] == 2) koyjon++;
        }
        while (curr_l > l)
        {
            curr_l--;
            mp[a[curr_l]]++;
            if(mp[a[curr_l]] == 2) koyjon++;
        }
        while (curr_l < l)
        {
            mp[a[curr_l]]--;
            if(mp[a[curr_l]] == 1) koyjon--;
            curr_l++;
        }
        while (curr_r > r)
        {
            mp[a[curr_r]]--;
            if(mp[a[curr_r]] == 1) koyjon--;
            curr_r--;
        }
        
        if(koyjon == 1) tot++;
    }

    cout << tot << nl;
}
int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}