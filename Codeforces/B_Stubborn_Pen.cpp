#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; string s;; cin >> n >> s;

    int ans = 0, curr = 1;

    for (int i = 0; i < n; i++)
    {
        if(curr == 1)
        {
            if(s[i] == 'R');
            else ans++;

            curr = 2;
        }
        else 
        {
            if(s[i] == 'B');
            else ans++;

            curr = 1;
        }
    }
    
    cout << ans << nl;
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