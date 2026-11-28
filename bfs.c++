// void bfs(int s, int n)
// {
//     queue<int> q;
//     vector<int> d(n + 1, -1);
//     d[s] = 0;
//     q.push(s);
//     while (!q.empty())
//     {
//         int u = q.front();
//         q.pop();
//         for (int v: adj[u])
//         {
//             if (d[v] == -1)
//             {
//                 d[v] = d[u] + 1;
//                 q.push(v);
//             }
//         }
//     }
// }