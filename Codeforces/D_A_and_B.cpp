#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; string s; cin >> n >> s;

    string A = s;
    sort(all(A));

    if(A[0] == A.back())
    {
        cout << 0 << nl; return;
    }

    int a = 0, b;
    for(auto e : s) a += e == 'a';
    b = n - a;

    int aL = -1, aR = -1;
    for (int i = 0, c = 0; i < n; i++)
        if (s[i] == 'a' && c++ == a / 2) aL = i - a / 2, aR = aL + a - 1;

    multiset<int> aErIndex;
    for (int i = 0; i < aL; i++)
    {
        if (s[i] == 'a') aErIndex.insert(i);
    }
    for (int i = aR + 1; i < n; i++)
    {
        if (s[i] == 'a') aErIndex.insert(i);
    }

    ll ans = 0;
    for (int i = aL; i <= aR; i++)
    {
        if(s[i] == 'a') continue;

        auto it = aErIndex.begin();
        ans += abs(i - *it);
        aErIndex.erase(it);
    }

    ll mnAns = ans;

    int bL = -1, bR = -1;
    for (int i = 0, c = 0; i < n; i++)
        if (s[i] == 'b' && c++ == b / 2) bL = i - b / 2, bR = bL + b - 1;

    multiset<int> bErIndex;
    for (int i = 0; i < bL; i++)
    {
        if (s[i] == 'b') bErIndex.insert(i);
    }
    for (int i = bR + 1; i < n; i++)
    {
        if (s[i] == 'b') bErIndex.insert(i);
    }

    ans = 0;
    for (int i = bL; i <= bR; i++)
    {
        if(s[i] == 'b') continue;

        auto it = bErIndex.begin();
        ans += abs(i - *it);
        bErIndex.erase(it);
    }

    mnAns = min(mnAns, ans);

    cout << mnAns << nl;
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