#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    vector<int> a(n), b(n);

    for(auto &e : a) cin >> e;
    for(auto &e : b) cin >> e;

    vector<int> prefA(n), prefB(n);
    prefA[0] = a[0], prefB[0] = b[0];

    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        prefA[i] = prefA[i - 1] + a[i];

        prefB[i] = prefB[i - 1] + b[i];
    }

    for (int i = 0; i < n; i++)
    {
        sum += a[i] - b[i];
    }

    if(sum > 0)
    {
        cout << "Sunny" << nl; return;
    }

    bool situationCame = false;

    if(a[0] < b[0] && n > 1 && prefA[n - 1] - prefA[0] == prefB[n - 1] - prefB[0]) situationCame = true;
    
    if(sum == 0) situationCame = true;

    for (int i = 1; i < n; i++)
    {
        int Sunny = prefA[i - 1], Aubrey = prefB[i - 1];

        // if i skip (i assume that there will be an alternate, no repeatation)
        if(i == n - 2) 
        {
            Sunny += prefB[n - 1] - prefB[i];
            Aubrey += prefA[n - 1] - prefA[i];

            if(a[i + 1] > b[i + 1])
            {
                Aubrey += a[i];
                Sunny += b[i];
            }

            if(Sunny > Aubrey)
            {
                cout << "Sunny" << nl; return;
            }
            if(Sunny == Aubrey) situationCame = true;
        }
        else if(i == n - 1)
        {
            if(Sunny > Aubrey)
            {
                cout << "Sunny" << nl; return;
            }
            if(Sunny == Aubrey) situationCame = true;
        }
    }
    
    if(situationCame)
    {
        cout << "Draw" << nl; return;
    }
    
    cout << "Aubrey" << nl;
    // cout << "waiting" << nl;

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