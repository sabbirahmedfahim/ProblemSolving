#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    string s; int sa, sb; cin >> s >> sa >> sb; int n = s.size();

    int si, sj;

    for (int i = 0; i < n; i++)
    {
        if(s[i] == 'A') si = i;
        if(s[i] == 'B') sj = i;
    }
    
    while (si < sj)
    {
        si += sa;
        sj -= sb;
    }
    
    if(si == sj) cout << "unsafe" << nl;
    else cout << "safe" << nl;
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