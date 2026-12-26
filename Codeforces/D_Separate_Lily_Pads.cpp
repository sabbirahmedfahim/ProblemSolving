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
    for(auto &e : a) cin >> e;

    map<int, int> freq, vis;
    multiset<int> ml;
    for(auto e : a) 
    {
        freq[e]++; ml.insert(e);
    }
    
    int cnt = 0;
    while (!ml.empty())
    {
        int data = *prev(ml.end());

        while (vis[data] == 1)
        {
            int currMxLg = __lg(data) + 1;

            cnt++;
            data += currMxLg;
        }
        
        vis[data] = 1;
        
        int toDel = *prev(ml.end());
        ml.erase(ml.find(toDel));
    }
    
    // for(auto [A, B] : vis)
    // {
    //     cerr << A << " ";
    // }
    cout << cnt << nl;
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