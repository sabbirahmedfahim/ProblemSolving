#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, x; cin >> n >> x;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    map<int, vector<int>> mp;
    for (int i = 0; i < n; i++)
    {
        mp[a[i]].push_back(i);
    }
    
    for (int i = 0; i < n; i++)
    {
        int need = x - a[i];
        if(need == a[i] && mp[a[i]].size() == 1) continue;

        if(mp.count(need))
        {
            cout << i + 1 << " " << mp[need].back() + 1 << nl; return 0;
        }
    }
    
    cout << "IMPOSSIBLE" << nl;

    return 0;
}