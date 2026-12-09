#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    
    vector<pair<string, int>> A(n);

    map<string, int> bong, song;
    for(auto &e : A) 
    {
        cin >> e.first >> e.second;

        if(e.second == 0) bong[e.first]++;
        else song[e.first]++;
    }
    

    int badJabe = 0;
    for(auto [x, y] : bong)
    {
        badJabe += min(bong[x], song[x]);
    }

    cout << n - badJabe << nl;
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