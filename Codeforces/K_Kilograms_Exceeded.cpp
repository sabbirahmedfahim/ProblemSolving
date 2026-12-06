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
    vector<int> a(n);
    for(auto &e : a) cin >> e; 

    for(auto e : a) 
    {
        for (int i = 0; i < 9; i++)
        {
            int curr = i;

            for (int j = 0; j < i; j++)
            {
                curr++;
                if(curr == 9) curr = 0;
            }
            
            if(curr == e)
            {
                cout << i << ' '; break;
            }
        }
        
    }

    return 0;
}