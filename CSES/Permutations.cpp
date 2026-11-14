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

    if(n == 2 || n == 3)
    {
        cout << "NO SOLUTION" << nl; return 0;
    }

    if(n == 4)
    {
        cout << "2 4 1 3" << nl; return 0;
    }

    vector<int> A;
    for (int i = 1; i <= n; i += 2)
    {
        A.push_back(i);
    }
    for (int i = 2; i <= n; i += 2)
    {
        A.push_back(i);
    }
    
    print(A);

    return 0;
}