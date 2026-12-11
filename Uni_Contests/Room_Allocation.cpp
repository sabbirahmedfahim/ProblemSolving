#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;
    vector<pair<int,int>> a(n);
    for(auto &e : a) cin >> e.first >> e.second;

    map<int, vector<int>> mp;
    multiset<int> ml;
    for (int i = 0; i < n; i++)
    {
        mp[a[i].first].push_back(a[i].second);

        ml.insert(a[i].first);
    }
    
    int koyRound = 0;
    map<pair<int, int>, deque<int>> ans;
    while (!mp.empty())
    {
        int curr = 0;
        while (1)
        {
            auto it = ml.upper_bound(curr);
            if(it == ml.end()) break;

            curr = mp[*it].back();
            mp[*it].pop_back();

            ans[{*it, curr}].push_back(koyRound + 1);

            
            if(mp[*it].empty()) mp.erase(*it);
            ml.erase(it);
        }

        koyRound++;
    }
    
    cout << koyRound << nl;
    // cout << ans.size() << nl;

    for(auto e : a)
    {
        cout << ans[e].front() << ' ';
        ans[e].pop_front();
    }

    return 0;
}