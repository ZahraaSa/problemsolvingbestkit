#include <bits/stdc++.h>

using namespace std;

vector<vector<pair<int, int>>> adj;


int main()
{

    /// The number of nodes, the number of edges
    int n, m;
    cin >> n >> m;
    adj.assign(n + 1, {});

    for(int i = 0 ; i < m ; i++) {

        int u, v, w;
        cin >> u >> v >> w;

        /// Undirected Edge between node u and v with weight w
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});


        /// Directed Edge from node u to v with weight w
        // adj[u].push_back({v, w});
    }


    return 0;
}