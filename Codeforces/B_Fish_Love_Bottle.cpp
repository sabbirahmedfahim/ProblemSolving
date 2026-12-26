#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m, l1, r1, l2, r2; cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    int realN = n, realM = m;

    bool who = true;

    int x = 2;

    int fishKomseKmn = 0, catKomseKmn = 0;

    while (x--)
    {
        if(who)
        {
            int need = l1 + 1;

            if(n < need)
            {
                cout << "Cat" << nl; 
                return;
            }
            n -= need;
            fishKomseKmn -= need; fishKomseKmn += l2;
            m += l1;
            
            // cerr << n << " : " << m << nl;
        }
        else 
        {
            int need = l2 + 1;
            
            if(m < need)
            {
                cout << "Fish" << nl; 
                return;
            }
            m -= need;
            catKomseKmn -= need; catKomseKmn += l1;
            n += l2;
            
            // cerr << "#" << n << " : " << m << nl;
        }
        
        who = !who;
    }

    if(fishKomseKmn > catKomseKmn) cout << "Fish" << nl;
    else if(fishKomseKmn < catKomseKmn) cout << "Cat" << nl;
    else if(realN > realM + l1) cout << "Fish" << nl;
    else cout << "Cat" << nl;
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