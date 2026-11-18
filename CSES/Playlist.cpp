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

    map<int,int> mp;

    int curr = 0, mx = 0;
    for (int l = 0, r = 0; r < n; r++)
    {
        mp[a[r]]++; curr++;

        while (mp[a[r]] == 2)
        {
            mp[a[l]]--;
            l++;
            curr--;
        }

        mx = max(mx, curr);
    }
    
    cout << mx << nl;

    return 0;
}