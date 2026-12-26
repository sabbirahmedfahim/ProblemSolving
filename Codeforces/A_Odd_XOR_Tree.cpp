#include <bits/stdc++.h>
#define nl endl
using namespace std;
const int N = 2E5 + 5;
vector<int> adjList[N];
bool vis[N];
int level[N]; /* level == distance == cost */  
// int parent[N]; 
void bfs(int src)
{
    queue<int> q;
    q.push(src);
    vis[src] = true;
    level[src] = 0;
    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        for (int child : adjList[node]) // node == parent of child
        {
            if (vis[child] == false)
            {
                q.push(child);
                vis[child] = true;
                level[child] = level[node] + 1; /* level == distance == cost */  
                // parent[child] = node;
            }
        }
    }
}
void solve()
{
    int n, e;
    cin >> n; e = n - 1;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    // int src, des;
    // cin >> src >> des;
    
    memset(vis, false, sizeof(vis));
    memset(level, -1, sizeof(level));
    // memset(parent, -1, sizeof(parent));
    
    int src = 1;
    bfs(src);

    deque<int> odd, even;
    for (int i = 0; i < n; i++)
    {
        int totBit = __builtin_popcount(i);

        if(totBit & 1) odd.push_back(i);
        else even.push_back(i);
    }
    
    int oddLevel = 0, evenLevel = 0;

    for (int i = 1; i <= n; i++)
    {
        // cerr << level[i] <<nl;
        if(level[i] & 1) oddLevel++;
        else evenLevel++;

        adjList[i].clear();
    }
    
    if(odd.size() == oddLevel && even.size() == evenLevel)
    {
        for (int i = 1; i <= n; i++)
        {
            if(level[i] & 1) 
            {
                cout << odd.back() << ' '; odd.pop_back();
            }
            else 
            {
                cout << even.back() << ' '; even.pop_back();
            }
        }
        cout << nl; 
        return;
    }
    if(odd.size() == evenLevel && even.size() == oddLevel)
    {
        for (int i = 1; i <= n; i++)
        {
            if(level[i] & 1) 
            {
                cout << even.back() << ' '; even.pop_back();
            }
            else 
            {
                cout << odd.back() << ' '; odd.pop_back();
            }
        }
        
        cout << nl; 
        return;
    }

    cout << -1 << nl;
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    while (t--)
    {
        solve();
    }
    

    return 0;
}