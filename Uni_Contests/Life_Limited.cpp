#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    char mat[3][3];
    
    for (int i = 0; i < 3; i++)
    {
        string x; cin >> x;
        for (int j = 0; j < 3; j++)
        {
            mat[i][j] = x[j];
        }
    }
    
    for (int i = 0; i < 2; i++)
    {
        if(mat[0][i] == 'l' && mat[1][i] == 'l' && mat[1][i + 1] == 'l')
        {
            cout << "yes" << nl;return;
        }
        if(mat[1][i] == 'l' && mat[2][i] == 'l' && mat[2][i + 1] == 'l')
        {
            cout << "yes" << nl;return;
        }
    }
    
    cout << "no" << nl;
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