#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; string s; cin >> n >> s;

    int zero = 0;
    for(auto e : s) zero += e == '0';

    if(n % 2 == 1)
    {
        cout << "NO" << nl; return;
    }

    bool l = true, r = true;
    for (int i = 0; i < n; i++)
    {
        if(i & 1) 
        {
            if(s[i] == '0') l = false;
        }
        else 
        {
            if(s[i] == '1') r = false;
        }
    }
    
    if(l == true && r == true)
    {
        cout << "NO" << nl; return;
    }

    l = true, r = true;
    for (int i = 0; i < n; i++)
    {
        if(i & 1) 
        {
            if(s[i] == '1') l = false;
        }
        else 
        {
            if(s[i] == '0') r = false;
        }
    }

    if(l == true && r == true)
    {
        cout << "NO" << nl; return;
    }

    cout << "YES" << nl;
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