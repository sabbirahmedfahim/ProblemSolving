#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, sum; cin >> n >> sum;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    int ans = 0, currSum = 0;

    for (int l = 0, r = 0; r < n; r++)
    {
        currSum += a[r];

        while (l < r && currSum > sum)
        {
            currSum -= a[l];
            l++;
        }
        
        if(currSum == sum) ans++;
    }
    
    cout << ans << nl;

    return 0;
}