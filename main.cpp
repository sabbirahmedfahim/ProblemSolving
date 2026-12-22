#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    const ll CAP = 1000000;
    deque<int> d;
    bool rev = false;
    ll sum = 0;
    string c;

    while(cin >> c)
    {
        if(c == "PUSH")
        {
            int v; cin >> v;
            if((ll)d.size() == CAP)
            {
                if(!rev) { sum -= d.front(); d.pop_front(); }
                else { sum -= d.back(); d.pop_back(); }
            }
            if(!rev) d.push_back(v);
            else d.push_front(v);
            sum += v;
        }
        else if(c == "POP")
        {
            if(!d.empty())
            {
                if(!rev) { sum -= d.back(); d.pop_back(); }
                else { sum -= d.front(); d.pop_front(); }
            }
        }
        else if(c == "PRINT")
        {
            if(d.empty()) cout << "-" << nl;
            else cout << (rev ? d.front() : d.back()) << nl;
        }
        else if(c == "SIZE")
        {
            cout << d.size() << nl;
        }
        else if(c == "SUM")
        {
            cout << sum << nl;
        }
        else if(c == "REVERSE")
        {
            rev = !rev;
        }
        else
        {
            ll n; cin >> n;
            ll m = d.size();
            if(m == 0 || m == CAP) continue;
            ll total = m * (n + 1);
            if(total <= CAP)
            {
                ll k = n * m;
                deque<int> X = d;
                ll curr = 0;
                if(rev) curr = m - 1;

                for(ll j = 0; j < k; j++)
                {
                    ll jj = j % m;
                    int v;
                    if(!rev) v = d[jj];
                    else v = d[m - 1 - jj + j];

                    if(!rev) 
                    {
                        d.push_back(d[curr]);
                        curr++; curr %= m;
                    }
                    else 
                    {
                        d.push_front(d[curr]);
                        curr--; if(curr == -1) curr = m - 1;
                    }
                    sum += v;
                }
            }
            else
            {
                ll k = CAP - m;
                for(ll t = 0; t < k; t++)
                {
                    ll jj = m - 1 - (t % m);
                    int v;
                    if(!rev) v = d[jj + t];
                    else v = d[m - 1 - jj];
                    if(!rev) d.push_front(v);
                    else d.push_back(v);
                    sum += v;
                }
            }
        }
    }

    return 0;
}