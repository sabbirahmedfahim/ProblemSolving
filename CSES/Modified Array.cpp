#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    map<int, multiset<int>> mp;

    multiset<int> ml;
    for (int i = 0; i < n; i++)
    {
        mp[a[i]].insert(i);

        ml.insert(a[i]);
    }
    
    while (m--)
    {
        int data; cin >> data;

        auto it = ml.lower_bound(data);

        int R = -1, L = -1;
        if(it != ml.end()) R = *it;

        if(it != ml.begin()) L = *prev(it);

        if(L != -1 && R != -1) // most of the case
        {
            int diffL = data - L, diffR = R - data;

            if(diffL == diffR)
            {
                if(*mp[L].begin() < *mp[R].begin())
                {
                    int idx = *mp[L].begin();
                    mp[L].erase(idx);
                    ml.erase(ml.find(L));

                    mp[L + data].insert(idx);
                    ml.insert(L + data);
                }
                else 
                {
                    int idx = *mp[R].begin();
                    mp[R].erase(idx);
                    ml.erase(ml.find(R));

                    mp[R + data].insert(idx);
                    ml.insert(R + data);
                }
            }
            else if(diffL < diffR)
            {
                int idx = *mp[L].begin();
                ml.erase(ml.find(L));
                mp[L].erase(idx);
        
                mp[L + data].insert(idx);
                ml.insert(L + data);
            }
            else
            {
                int idx = *mp[R].begin();
                ml.erase(ml.find(R));
                mp[R].erase(idx);
        
                mp[data + R].insert(idx);
                ml.insert(R + data);
            }
        }
        else if(L != -1)
        {
            int diffL = data - L;
    
            int idx = *mp[L].begin();
            ml.erase(ml.find(L));
            mp[L].erase(idx);

            mp[L + data].insert(idx);
            ml.insert(L + data);
        }
        else 
        {
            int diffR = R - data;
    
            int idx = *mp[R].begin();
            ml.erase(ml.find(R));
            mp[R].erase(idx);
    
            mp[data + R].insert(idx);
            ml.insert(R + data);
        }
    }
    
    vector<int> ans(n);

    for(auto e : mp)
    {
        for(auto data : e.second)
        {
            ans[data] = e.first;
        }
    }

    print(ans);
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