#include <bits/stdc++.h>
using namespace std;

const int MAX = 1000;
vector<int> adj[MAX];

bool has_direct_edge(int start, int end)
{
    for (int neighbor : adj[start])
    {
        if (neighbor == end)
        {
            return true;
        }
    }
    return false;
}
int main()
{
    int n, s;
    cin >> n >> s;
    for (int i = 0; i < s; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }
    int T;
    cin >> T;
    while (T--)
    {
        int a, b;
        cin >> a >> b;
        if (a == b || has_direct_edge(a, b))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}
