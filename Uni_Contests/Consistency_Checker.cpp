#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve(int t)
{
    cout << "Case " << t << ": ";

    int n; cin >> n;

    vector<string> a(n);
    for(auto &e : a) cin >> e;

    set<int> szs;
    for(auto e : a) szs.insert((int) e.size());

    map<string, int> mp;

    for(auto e : a) mp[e]++;

    for(auto e : a)
    {
        for(auto lens : szs)
        {
            if(lens <= e.size()) 
            {
                string toAdd = e.substr(0, lens);

                if(mp[toAdd] >= 2)
                {
                    // cerr << toAdd << nl;
                    cout << "NO" << nl; return;
                }
                if(mp[toAdd] == 1 && toAdd.size() != e.size())
                {
                    // cerr << toAdd << nl;
                    cout << "NO" << nl; return;
                }
            }
        }
    }

    cout << "YES" << nl;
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