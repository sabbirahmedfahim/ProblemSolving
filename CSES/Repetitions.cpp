#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    string s; cin >> s; int n = s.size();

    int mx = 0;
    for (int i = 0; i < n; )
    {
        int currIdx = i, curr = 0;
        while (i < n && s[i] == s[currIdx])
        {
            curr++; i++;
        }

        mx = max(mx, curr);
    }

    cout << mx;
    

    return 0;
}