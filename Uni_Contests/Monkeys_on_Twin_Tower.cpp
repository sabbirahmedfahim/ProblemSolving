#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int dp[1005][55][2];
// int rec(vector<int> a, vector<int> b, vector<int> aTob, vector<int> bToa)
// {

// }
void solve(int tt)
{
    cout << "Case " << tt << ": ";
    int n; cin >> n;
    vector<int> a(n), b(n);
    for(auto &e : a) cin >> e;
    for(auto &e : b) cin >> e;

    vector<int> aTob(n - 1), bToa(n - 1);
    for(auto &e : aTob) cin >>e;
    for(auto &e : bToa) cin >>e;

    for (int i = 0; i < 1005; i++)
    {
        for (int j = 0; j < 55; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                dp[i][j][k] = 1000;
            }
        }
    }
    
    dp[0][a[0]][0] = a[0]; dp[0][b[0]][1] = b[0];

    // print(a); print(b); print(aTob); print(bToa);
    // return;

    for (int i = 1; i < n; i++)
    {
        // a er jonno
        int x = dp[i][a[i]][0] = min(dp[i - 1][a[i - 1]][0] + a[i], dp[i - 1][b[i - 1]][1] + bToa[i - 1] + a[i]);
        
        // b er jonno
        int y = dp[i][b[i]][1] = min(dp[i - 1][b[i - 1]][1] + b[i], dp[i - 1][a[i - 1]][0] + aTob[i - 1] + b[i]);

        // if(x <= y) cout << "#" << x << nl;
        // else cout << "@" << y << nl;

    }

    // return;
    
    int mn = min(dp[n - 1][a[n - 1]][0], dp[n - 1][b[n - 1]][1]);

    cout << mn << nl;
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve(tt);
    }

    return 0;
}