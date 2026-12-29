#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int rock, scissors, paper; cin >> rock >> scissors >> paper;

    int n = rock + scissors + paper;

    if(rock >= max({rock, scissors, paper}))
    {
        for (int i = 0; i < n; i++)
        {
            cout << 'P';
        }
        cout << nl;
    }
    else if(scissors >= max({rock, scissors, paper}))
    {
        for (int i = 0; i < n; i++)
        {
            cout << 'R';
        }
        cout << nl;
    }
    else 
    {
        for (int i = 0; i < n; i++)
        {
            cout << 'S';
        }
        cout << nl;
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