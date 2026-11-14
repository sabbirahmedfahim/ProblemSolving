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
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[a[i]] = i;
    }

    // for(auto [x, y] : mp) cerr << x << " : " << y << nl;
    
    int curr = 1, cnt = 0;
    while (curr <= n)
    {
        cnt++;
        // cerr << curr << nl;
        int currPos = mp[curr]; curr++;

        while (mp.count(curr) && mp[curr] > currPos)
        {
            currPos = mp[curr];
            curr++;
        }
    }
    
    cout << cnt << nl;


    return 0;
}