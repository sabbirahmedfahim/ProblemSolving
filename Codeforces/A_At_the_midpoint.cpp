#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int H, M, S; cin >> H >> M >> S;

    if(H != 2)
    {
        if(H > 2) cout << "+" << nl;
        else cout << "-" << nl;

        return;
    }
    else if(M != 30)
    {
        if(M > 30) cout << "+" << nl;
        else cout << "-" << nl;

        return;
    }
    else if(S != 0)
    {
        if(S > 0) cout << "+" << nl;

        return;
    }
    else cout << "=" << nl;
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    solve();

    return 0;
}