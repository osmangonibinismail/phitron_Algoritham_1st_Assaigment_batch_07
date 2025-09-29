#include <bits/stdc++.h>
using namespace std;

const int MAX = 1000;
vector<int> adj[MAX];

void printConnectedNodes(int node)
{
    if (adj[node].empty())
    {
        cout << -1 << endl;
        return;
    }
    sort(adj[node].begin(), adj[node].end(), greater<int>());

    for (int connected_at_node : adj[node])
    {
        cout << connected_at_node << " ";
    }

    cout << endl;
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
        adj[v].push_back(u);
    }
    int T;
    cin >> T;
    while (T--)
    {
        int x;
        cin >> x;
        printConnectedNodes(x);
    }
    return 0;
}
