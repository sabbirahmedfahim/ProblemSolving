#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    string s; int k; cin >> s >> k;

    set<char> cmn;
    for(auto e : s)
    {
        cmn.insert(e);
    }

    string ans = "";
    int cnt = 0;
    for (char i = 'a'; i <= 'z'; i++)
    {
        if(cnt == k && cmn.count(i)) continue;
        if(ans.size() == s.size()) break;

        ans += i; 
        cnt += cmn.count(i);
    }
    
    if(ans.size() == s.size()) cout << ans << nl;
    else cout << "NOPE" << nl;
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