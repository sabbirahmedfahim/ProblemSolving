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

    set<string> A;
    for (int bit = 0; bit < (1 << n); bit++)
    {
        string s = ""; 
        for (int i = 0; i < n; i++)
        {
            if((bit >> i) & 1) s.push_back('1');
            else s.push_back('0');
        }

        A.insert(s);
    }

    

    return 0;
}