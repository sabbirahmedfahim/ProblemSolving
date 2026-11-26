#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
bool ok(int n)
{
    int odd = 0, even = 0;
    for (int i = 1; i * i <= n; i++)
    {
        if(n % i == 0) 
        {
            odd += i & 1;
            even += i % 2 == 0;

            if(i != n / i)
            {
                int div = n / i;
                odd += div & 1;
                even += div % 2 == 0;
            }
        }
    }

    return odd == even;
}
void solve()
{
    int n; cin >> n; 
    
    if(n & 1)
    {
        cout << "Yes" << nl; return;
    }

    if((n / 2) % 2 == 1) cout << "No" << nl;
    else cout << "Yes" << nl;

    // int ac = 0, wa = 0;
    // for (int i = 2; i <= 100; i += 2)
    // {
    //     if(ok(i)) 
    //     {
    //         cout << "Yes" << " --> ";
    //         ac++;
    //         // cout << i / 2 << nl;
    //     }
    //     else 
    //     {
    //         cout << "No" << " --> ";
    //         wa++;
    //         // cout << i / 2 << nl;
    //     }

    //     cout << i << nl;
    // }
    
    // cout << ac << " --> " << wa << nl;

    // if(ok(n)) 
    // {
    //     cout << "No" << nl;
    //     cout << n / 2 << nl;
    // }
    // else 
    // {
    //     cout << "Yes" << nl;
    //     cout << n / 2 << nl;
    // }

}
int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}