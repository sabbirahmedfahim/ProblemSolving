#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n, m; cin >> n >> m;
    deque<int> A(n), B(m);

    for(auto &e : A) cin >> e;
    for(auto &e : B) cin >> e;

    sort(all(A));
    sort(all(B)); 

    int cnt = 0;
    int rem = A.size();

    int howMuchGreedy = 0;

    for(auto e : A)
    {
        howMuchGreedy += e <= B.back();
    }

    if(howMuchGreedy > B.back())
    {
        while (A.size() > 0 && A.front() <= B.back())
        {
            A.pop_front();
        }

        cnt++;
    }
    if(cnt) 
    {
        B.pop_back();
        cnt = 1;
    }

    for(auto e : B)
    {
        if(rem == 0) break;

        rem -= min(rem, e);
        cnt++;
    }

    if(rem) cout << -1 << nl;
    else cout << cnt << nl;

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