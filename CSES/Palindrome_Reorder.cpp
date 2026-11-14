#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    string s; cin >> s;

    map<char, int> mp;
    for(auto e : s) mp[e]++;

    int n = s.size();

    int oddNum = 0;
    char who;
    for(auto [x, y] : mp)
    {
        if(y & 1) 
        {
            oddNum++; who = x;
        }
    }

    if((n % 2 == 0 && oddNum) || (n % 2 == 1 && oddNum != 1))
    {
        cout << "NO SOLUTION" << nl; return 0;
    }

    deque<char> dq;

    if(oddNum)
    {
        mp[who]--; if(mp[who] == 0) mp.erase(who);
        dq.push_back(who);
    }

    for(auto [x, y] : mp)
    {
        for (int i = 0; i < y; i++)
        {
            if(i % 2 == 0) dq.push_front(x);
            else dq.push_back(x);
        }
    }

    // print(dq);
    for(auto e : dq) cout << e;

    return 0;
}