#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; string s; cin >> n >> s;

    int value = 0;

    for (int i = 0; i < n; )
    {
        char c = s[i];
        while (i < n && c == s[i])
        {
            i++;
        }
        value++;
    }
    
    int canDel = 0;
    for (int i = 0; i < n - 2; i++)
    {
        if(s[i] != s[i + 1] && s[i + 1] != s[i + 2] && s[i] == s[i + 2])
        {
            canDel = 2; break;
        }
        if(s[i] != s[i + 1] && s[i + 1] != s[i + 2] && s[i] != s[i + 2])
        {
            canDel = max(canDel, 1);
        }
    }
    
    cout << value - canDel << nl;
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