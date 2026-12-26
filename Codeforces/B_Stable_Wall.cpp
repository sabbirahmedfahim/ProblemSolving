#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
// bool ok(string x, string y)
// {
//     for (int i = 0; i < x.size(); i++)
//     {
//         if(x[i] == '#' && y[i] == '.') return false;
//     }
    
//     return true;
// }
void solve()
{
    int n,m; cin >> n >> m;

    set<string> st;
    // string x = "", y = "";
    // for (int i = 0; i < m; i++)
    // {
    //     x += '.';
    //     y += '#';
    // }
    
    for (int i = 0; i < n; i++)
    {
        string s; cin >> s;

        st.insert(s);
    }
    
    // if(st.count(x)) st.erase(x);
    // if(st.count(y)) st.erase(y);
    
    if(st.size() == 1 || st.empty())
    {
        cout << "YES" << nl; return;
    }

    map<int, set<string>> mp;
    for(auto e : st)
    {
        int cnt = 0;
        for(auto data : e) cnt+= data == '#';

        mp[cnt].insert(e);
    }

    map<int, int> chk;
    for(auto [a, b] : mp)
    {
        if(b.size() > 1)
        {
            cout << "NO" << nl; return;
        }

        string curr = *b.begin();
        for (int i = 0; i < curr.size(); i++)
        {
            if(chk[i] && curr[i] == '.')
            {
                cout << "NO" << nl; return;
            }

            if(curr[i] == '#') chk[i] = 1;
        }
    }

    cout << "YES" << nl;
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