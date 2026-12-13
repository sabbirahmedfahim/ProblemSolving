#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int key = -1;

    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    int mn = 100;
    for(auto e : a)
    {
        int data = e % 3;

        if(data == 1 || data == 0)
        {
            key = 1;
            mn = min(mn, e);
        } 
    }

    if(key == -1) cout << key<< nl;
    else cout<< mn << nl;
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