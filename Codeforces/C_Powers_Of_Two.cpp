#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k; cin >> n >> k;

    vector<int> bits(30, 0);

    for (int i = 0; i < 30; i++)
    {
        if((n >> i) & 1)
        {
            if(k == 0)
            {
                cout << "NO" << nl; return 0;
            }

            k--; bits[i]++;
        }
    }

    
    // cerr << k << nl;
    
    while (1)
    {
        if(k == 0) 
        {
            cout << "YES" << nl; 
            for (int i = 0; i < 30; i++)
            {
                for (int bit = 0; bit < bits[i]; bit++)
                {
                    cout << (1 << i) << ' ';
                }
            }
            cout << nl;
            return 0;
        }

        for (int i = 29; i >= 0; i--)
        {
            if(i == 0)
            {
                
                cout << "NO" << nl; return 0;
            }
            
            if(bits[i])
            {
                bits[i]--;
                bits[i - 1] += 2;
                k--;

                break;
            }
        }
    }
    
    

    return 0;
}