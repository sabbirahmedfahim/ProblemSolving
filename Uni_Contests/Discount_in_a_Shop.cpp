#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
/*
10100
*/
void solve()
{
    string s; cin >> s; int n = s.size();

    vector<deque<char>> A;
    for (int i = 0; i < n; i++)
    {
        deque<char> x;
        for (int j = 0; j < n; j++)
        {
            if(i == j) continue;
            x.push_back(s[j]);
        }
        
        A.push_back(x);
    }
    
    for(auto &e : A)
    {
        while (e.size() >= 2 && e.front() == '0')
        {
            e.pop_front();
        }
    }

    int mn = INT_MAX;
    for(auto e : A) 
    {
        string arektaX = "";
        for(auto data : e) arektaX += data;

        mn = min(mn, stoi(arektaX));
    }

    cout << mn << nl;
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