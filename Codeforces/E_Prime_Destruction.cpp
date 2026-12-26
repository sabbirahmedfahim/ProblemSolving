#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
int mxPrimeDiv(int n)
{
    int curr = n, mx = 0;
    for(int i = 2; i * i <= curr; i++)
    {
        while(curr % i == 0) 
        {
            curr /= i; mx = i;
        }
    }
    
    mx = max(mx, curr);
    
    return mx;
}
void solve()
{
    int n, k; cin >> n >> k;
    
    vector<int> a(n), b;
    for(auto &e : a) cin >> e;
    sort(all(a));
    if(a.back() <= k)
    {
        cout << 0 << nl; return;
    }
    
    for(auto e : a) 
    {
        if(e > k) b.push_back(e);
    }
    
    int cnt = 0;
    //print(b);
    
    for(auto &e : b) // b has values
    {
        int currCnt = 0, koyCopy = 1;
        while(e > k)
        {
            int p = mxPrimeDiv(e);
            currCnt += koyCopy;
            koyCopy *= p;

            e = e / p;
        }
        cnt += currCnt;
    }
    
    cout << cnt << nl;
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