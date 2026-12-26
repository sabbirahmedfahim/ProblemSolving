#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m; cin >> n >> m;

    set<char> st;
    while (n--)
    {
        string s; cin >> s;

        st.insert(toupper(s[0]));
    }
    
    bool ok = true;
    while (m--)
    {
        string s; cin >> s;

        for(auto e : s)
        {
            if(!st.count(e))
            {
                ok = false;
            }
        }
    }
    
    if(ok) cout << "YES" << nl;
    else cout << "NO" << nl;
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