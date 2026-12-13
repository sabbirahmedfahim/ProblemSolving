// resolved
#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve(int tt)
{
    int n; cin >> n;
    int mat[n][6];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            cin >> mat[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if(i != 0) mat[i][j] = max(mat[i][j], mat[i - 1][j]);
        }
        for (int j = 3; j < 6; j++)
        {
            if(i != 0) mat[i][j] = min(mat[i][j], mat[i - 1][j]);
        }
    }
    
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < 6; j++)
    //     {
    //         cout << mat[i][j] << ' ';
    //     }
    //     cout << nl;
    // }
    // cout << nl;

    int x = max(0ll, mat[n - 1][3] - mat[n - 1][0]);
    int y = max(0ll, mat[n - 1][4] - mat[n - 1][1]);
    int z = max(0ll, mat[n - 1][5] - mat[n - 1][2]);

    cout << "Case " << tt << ": ";
    cout << x * y * z << nl;
    // cout << x << ' ' << y << ' ' << z << nl;

}
int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve(tt);
    }

    return 0;
}