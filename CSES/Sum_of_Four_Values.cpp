#include <bits/stdc++.h>
#define nl '\n'
#define int long long int
#define all(v) v.begin(),v.end()
#define print(v) for(auto data : v) cout << data << " "; cout << nl
using namespace std;
int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
 
    int n, x; cin >> n >> x; vector<int> v(n); 
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i]; mp[v[i]] = i;
    }

    map<int, pair<int,int>> MP;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            MP[v[i] + v[j]] = {i, j};
        }
    }
    
    
    for (int i = 0; i < n - 2; i++)
    {
        for (int j = i + 1; j < n - 1; j++)
        {
            int need = x - (v[i] + v[j]);

            if(MP.count(need))
            {
                auto [x, y] = MP[need];

                // cout << x << " " << y << nl;

                if(x > j)
                {
                    cout << i + 1 << " " << j + 1 << " " << x + 1 << " " << y + 1 << nl;
                    return 0;
                }
            }
            
        }
    }

    cout << "IMPOSSIBLE" << nl;
 
    return 0;
}
