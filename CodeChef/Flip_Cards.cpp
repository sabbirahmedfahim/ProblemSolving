#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
/*
observation-1: shob choto hole kicu korar nai

ob-2: that means boro gula choto ke flip korbe. n/2 thaka ta optimal.

ob-3: tahole max == min tar max nite parbo, baki gular min
*/

void solve()
{
    int n; cin >> n;

    vector<pair<int, int>> a(n);
    for(auto &e : a) cin >> e.first >> e.second;

    deque<pair<int, int>> MN, MX;

    map<int, multiset<int>> mxVal, mnVal;
    for(auto [x, y] : a)
    {
        if(x > y) 
        {
            MX.push_back({x, y});
            mxVal[x].insert(y);
        }
        else 
        {
            MN.push_back({y, x});
            mnVal[y].insert(x);
        }
    }

    if(!MN.empty())
    {
        sort(all(MN)); 
    }
    if(!MX.empty())
    {
        sort(all(MX)); 
    }

    int ans = 0;

    while (!MN.empty() && !MX.empty())
    {
        auto it1 = mxVal[MX.back().first].begin();
        mxVal[MX.back().first].erase(it1);

        auto it2 = mnVal[MN.back().first].begin();
        mnVal[MN.back().first].erase(it2);

        ans += MX.back().first; ans += MN.back().first;

        MN.pop_back(); MX.pop_back();
    }
    
    if(MN.size() > 0)
    {
        int score = 0;

        deque<int> notunDq;
        for(auto e : MN) 
        {
            auto it = mnVal[e.first].begin();
            notunDq.push_back(*it);

            mnVal[e.first].erase(it);
        }

        for(auto e : notunDq) score += e;

        ans += score;

        cout << ans << nl; return;
    }

    if(MX.size() > 0)
    {
        int sum = 0;

        deque<pair<int, int>> notunDq;
        for(auto e : MX) 
        {
            auto it = mxVal[e.first].begin();
            notunDq.push_back({e.first, *it});

            mxVal[e.first].erase(it);
        }

        for(auto e : notunDq) sum += e.second;
        
        int curr_mx = 0;
        
        for(auto e : notunDq) 
        {
            sum -= e.second; sum += e.first;

            curr_mx = max(curr_mx, sum);

            sum += e.second; sum -= e.first; // reset
        }

        ans += curr_mx;

        cout << ans << nl;

        return;
    }

    cout << ans << nl;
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