#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> adj;


int main()
{

    /// The number of nodes, the number of edges
    int n, m;
    cin >> n >> m;
    adj.assign(n + 1, {});

    for(int i = 0 ; i < m ; i++) {

        int u, v;
        cin >> u >> v;

        /// Undirected Edge between node u and v
        adj[u].push_back(v);
        adj[v].push_back(u);


        /// Directed Edge from node u to v
        // adj[u].push_back(v);
    }


    return 0;
}
