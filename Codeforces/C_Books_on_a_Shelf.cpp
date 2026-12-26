#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin>>e;

    map<int, int> mp;
    for(auto e : a) mp[e]++;

    multiset<int> A, B, C;
    for(auto [x, y] : mp)
    {
        if(y == 1) A.insert(x);
        else 
        {
            A.insert(x); B.insert(x);

            for (int i = 0; i < y - 2; i++) C.insert(x);
        }
    }

    vector<int> ans;
    for(auto e : A) ans.push_back(e);
    if(!C.empty())
    {
        for(auto e : C) ans.push_back(e);
    }
    if(!B.empty())
    {
        vector<int> arektaB;
        for(auto e: B) arektaB.push_back(e);
        reverse(all(arektaB));

        for(auto e : arektaB) ans.push_back(e);
    }

    deque<int> dq;
    for(auto e : ans) dq.push_back(e);

    int cnt = 0;

    int prev = -1;
    while (!dq.empty())
    {
        if(prev < dq.front()) 
        {
            cnt++; prev = dq.front(); dq.pop_front();
        }
        else break;
    }
    prev = -1;
    while (!dq.empty())
    {
        if(prev < dq.back()) 
        {
            cnt++; prev = dq.back(); dq.pop_back();
        }
        else break;
    }
    
    
    cout<< cnt << nl;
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