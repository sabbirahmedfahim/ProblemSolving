#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, x; cin >> n >> x;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    map<int, int> mp, IDX;
    for (int i = 0; i < n; i++)
    {
        mp[a[i]]++; IDX[a[i]] = i;
    }
    
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if(i == j) continue;

            int need = x - (a[i] + a[j]);

            if(a[i] == a[j] && a[i] == need)
            {
                if(mp[need] >= 3)
                {
                    cout << i + 1 << " " << j + 1 << " " << IDX[need] + 1 << nl; return 0;
                }
            }
            else if(a[i] == need || a[j] == need)
            {
                if(mp[need] >= 2)
                {
                    cout << i + 1 << " " << j + 1 << " " << IDX[need] + 1 << nl; return 0;
                }
            }
            else if(mp.count(need))
            {
                cout << i + 1 << " " << j + 1 << " " << IDX[need] + 1 << nl; return 0;
            }
            else continue;
        }
    }
    
    cout << "IMPOSSIBLE" << nl;

    return 0;
}