#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
const int n = 2E5 + 5;
// map<pair<int, bool>, int> dp;
int dp[n][2];
bool vis[n][2];
int rec(vector<int> &a, vector<int> &b, int n, bool who, int curr)
{
    if(curr == n) return 0;

    // if(dp.count({curr, who})) return dp[{curr, who}];
    if(vis[curr][who]) return dp[curr][who];
    vis[curr][who] = true;

    if(who) 
    {
        int nibo = a[curr] - b[curr] + rec(a, b, n, who, curr + 1);
        int nibona = rec(a, b, n, !who, curr + 1);

        return dp[curr][who] = max(nibo, nibona);
    }
    else 
    {
        int nibo = b[curr] - a[curr] + rec(a, b, n, who, curr + 1);
        int nibona = rec(a, b, n, !who, curr + 1);

        return dp[curr][who] = min(nibo, nibona);
    }
}
void solve()
{
    int n; cin >> n;
    vector<int> a(n), b(n);
    for(auto &e : a) cin >> e;
    for(auto &e : b) cin >> e;

    int d = rec(a, b, n, true, 0);

    if(d > 0) cout << "Sunny" << nl;
    else if(d == 0) cout << "Draw" << nl;
    else cout << "Aubrey" << nl;

    // dp.clear();
    memset(vis, false, sizeof(vis));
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