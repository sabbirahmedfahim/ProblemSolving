#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define ld long double
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    ld finish, distancetoBolt, tigerAccelaration, boltSpeed;
    cin >> finish >> distancetoBolt >> tigerAccelaration >> boltSpeed;

    ld boltTime = finish / boltSpeed;

    ld tigerTime = (2.0L * (distancetoBolt + finish))/tigerAccelaration;
    tigerTime = sqrt(tigerTime);

    if(boltTime < tigerTime) cout << "Bolt" << nl;
    else cout << "Tiger" << nl;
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