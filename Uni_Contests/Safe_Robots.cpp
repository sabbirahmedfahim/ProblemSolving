#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    string s; int a, b; cin >> s >> a >> b;

    int n = s.size();

    int aliceHere, bobHere;
    for (int i = 0; i < n; i++)
    {
        if(s[i] == 'A') aliceHere = i;
        if(s[i] == 'B') bobHere = i;
    }
    

    vector<int> cnt(n, 0);

    for (int i = aliceHere; i < n; i += a)
    {
        cnt[i]++;
    }
    for (int i = bobHere; i >= 0; i -= b)
    {
        cnt[i]++;
    }

    print(cnt);
    for (int i = 0; i < n; i++)
    {
        if(cnt[i] == 2)
        {
            cout << "unsafe" << nl; return;
        }
    }
    
    cout << "safe" << nl;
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