
#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m; cin >> n >> m;

    if(n == m && n == 2)
    {
        cout << 2 << nl;
        cout << "RR" << nl;
        cout << ".." << nl;
        return;
    }

    char mat[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            mat[i][j] = '.';
        }
    }
    
    if(n == 1)
    {
        int cnt = 1;
        mat[0][0] = 'R';
        if(1 < m) 
        {
            mat[0][m - 1] = 'R'; cnt++;
        }

        cout << cnt << nl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << mat[i][j];
            }
            cout << nl;
        }
        return;
    }
    if(m == 1)
    {
        int cnt = 1;
        mat[0][0] = 'R';
        if(1 < n) 
        {
            mat[n - 1][0] = 'R'; 
            cnt ++;
        }

        cout << cnt << nl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << mat[i][j];
            }
            cout << nl;
        }
        return;
    }

    if(n <= m)
    {
        int curr = 0;
        for (int i = 0; i < n; i++)
        {
            mat[i][curr] = 'R';
            curr++;
            if(curr == m) break;
    
            mat[i][curr] = 'R';
            curr++;
            if(curr == m) break;
        }

        if(mat[n - 1][m - 1] == '.')
        {
            int cnt = 0, mewI = -1, mewJ = -1;
            for (int i = 0; i < n; i++)
            {
                cnt += mat[i][m - 1] == 'R';

                if(mat[i][m - 1] == 'R')
                {
                    mewI = i, mewJ = m - 1;
                }
            }
            for (int j = 0; j < m; j++)
            {
                cnt += mat[n - 1][j] == 'R';

                if(mat[n - 1][j] == 'R')
                {
                    mewI = n - 1, mewJ = j;
                }
            }

            bool ok = true;
            for (int i = 0; i < n; i++)
            {
                if(mat[i][mewJ] == 'R') ok = false;
            }
            for (int j = 0; j < m; j++)
            {
                if(mat[mewI][j] == 'R') ok = false;
            }

            if(cnt == 1 && ok) mat[n - 1][m - 1] = 'R';
        }
        
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                ans += mat[i][j] == 'R';
            }
        }

        cout << ans << nl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << mat[i][j];
            }
            cout << nl;
        }
    }
    else 
    {
        int curr = 0;
        for (int i = 0; i < m; i++)
        {
            mat[curr][i] = 'R';
            curr++;
            if(curr == n) break;
    
            mat[curr][i] = 'R';
            curr++;
            if(curr == n) break;
        }

        if(mat[n - 1][m - 1] == '.')
        {
            int cnt = 0, mewI = -1, mewJ = -1;
            for (int i = 0; i < n; i++)
            {
                cnt += mat[i][m - 1] == 'R';

                if(mat[i][m - 1] == 'R')
                {
                    mewI = i, mewJ = m - 1;
                }
            }
            for (int j = 0; j < m; j++)
            {
                cnt += mat[n - 1][j] == 'R';

                if(mat[n - 1][j] == 'R')
                {
                    mewI = n - 1, mewJ = j;
                }
            }

            bool ok = true;
            for (int i = 0; i < n; i++)
            {
                if(mat[i][mewJ] == 'R') ok = false;
            }
            for (int j = 0; j < m; j++)
            {
                if(mat[mewI][j] == 'R') ok = false;
            }

            if(cnt == 1 && ok) mat[n - 1][m - 1] = 'R';
        }
        
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                ans += mat[i][j] == 'R';
            }
        }

        cout << ans << nl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << mat[i][j];
            }
            cout << nl;
        }
    }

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
