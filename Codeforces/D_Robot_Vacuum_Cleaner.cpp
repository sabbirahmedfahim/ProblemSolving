#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;

    vector<string> a(n);
    for(auto &e : a) cin >> e;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < a[i].size(); j++)
        {
            // flip korlam sorting er jonno
            if(a[i][j] == 's') a[i][j] = 'h';
            else a[i][j] = 's';
        }
    }

    map<float, multiset<string>> mp;

    for(auto &e : a)
    {
        int cnt = 0;
        for(auto &data : e) cnt += data == 's';

        // mp[cnt].insert(e);
        mp[(float) cnt / e.size()].insert(e);
    }

    string ans = "";
    for(auto [x, y] : mp)
    {
        for (int i = 0; i < y.size(); i++)
        {
            auto it = mp[x].begin();
            ans += *it;
            mp[x].erase(it);
        }
    }

    // arekbar flip kore reset korlam
    int currH = 0;
    for(auto &e : ans) 
    {
        if(e == 's') e = 'h';
        else e = 's';

        currH += e == 'h';
    }

    // cout << ans << nl;

    int tot = 0;

    for(auto e : ans)
    {
        if(currH == 0) break;

        if(e == 'h')
        {
            currH--; continue;
        }

        tot += currH;
    }

    cout << tot<< nl;


    return 0;
}
