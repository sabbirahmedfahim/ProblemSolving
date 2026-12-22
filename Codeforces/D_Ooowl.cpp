// LLM
#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

void solve2()
{
    int n, k; cin >> n >> k;
    string s; cin >> s;

    multiset<int> W, L, realW, realL;

    for (int i = 0; i < n; i++)
    {
        if(s[i] == 'l') L.insert(i);

        if(i == n - 1) continue;

        if(s[i] == 'w') W.insert(i);
    }

    int ans = 0, currSkip = 0, arektaO = 0;

    for (int i = 0; i < n - 1; i++)
    {
        W.erase(i);
        L.erase(i);

        int currK = k, currAns = 0;

        if(s[i] != 'w') currK--;

        if(L.empty()) currK--;

        currAns = arektaO + min(currK, currSkip);

        if(currAns > 0 && currK >= 0)
        {
            ans = max(ans, currAns + 2);
        }

        arektaO += s[i] == 'o';
        currSkip += s[i] != 'o';
    }

    cout << ans << nl;
}

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve2();
    }

    return 0;
}
