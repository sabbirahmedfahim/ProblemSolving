#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int a, d, l, r, k; cin >> a >> d >> l >> r >> k;

    int currTimes = 0;

    while (currTimes != k)
    {
        if(a >= l && a <= r)
        {
            a = r + 1; 
        }
        else 
        {
            currTimes++;

            a += d;
        }
    }
    
    cout << a - d << nl;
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