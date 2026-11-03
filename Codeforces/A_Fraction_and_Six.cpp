#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m; cin >> n >> m;
    string x, y; cin >> x >> y;

    map<char, int> mp1, mp2;
    for(auto e : x) mp1[e]++;


    mp1.clear();

    for(auto e : x) mp1[e]++;
    for(auto e : y) mp2[e]++;

    if(n < m)
    {
        cout << "NO" << nl; return;
    }

    for (int i = 0; i < m; i++)
    {
        char ch = y[i];
        if(!mp1.count(ch))
        {
            cout << "NO" << nl; return;
        }
        else 
        {
            mp1[ch]--;
            mp2[ch]--;
            if(mp1[ch] == 0) mp1.erase(ch);
            if(mp2[ch] == 0) mp2.erase(ch);
        }
    }
    
    if(!mp2.empty())
    {
        cout << "NO" << nl; return;
    }

    if(mp1.count('s') && mp1.count('i') && mp1.count('x') && mp1.size() == 3)
    {
        if(mp1['s'] == 1 && mp1['i'] == 1 && mp1['x'] == 1) cout << "YES" << nl;
        else cout << "NO" << nl;

        return;
    }

    cout << "NO" << nl;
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