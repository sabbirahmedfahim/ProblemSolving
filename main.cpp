#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define ing long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
// mod + normal both 
ll Pow(ll a, ll b) // O(log b)
{ 
    // a %= MOD;
    // if (a < 0) a += MOD;
    ll ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a;
            // ans = (ans * a) % MOD;
        }
        a = a * a;
        // a = (a * a) % MOD;
        b >>= 1;
    }
    return ans;
}

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int x = 1;

    set<int> st;
    for (int i = 1; i <= 6; i++)
    {
        x = Pow(10, i);

        for (int j = 1; j <= x; j++)
        {
            if(x % j == 0)
            {
                cout << x << " --> " << i << nl;

                // st.insert(i);
            }
        }
        
        cout << nl;
    }
    

    return 0;
}