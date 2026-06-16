#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int N = 1e5;  // max number of nodes
vector<int> adj[N]; // adjacency list
vector<bool> visited(N, false);

// DFS - Depth First Search
void dfs(int node)
{
    visited[node] = true;
    cout << node << " ";

    for (int neighbor : adj[node])
    {
        if (!visited[neighbor])
        {
            dfs(neighbor);
        }
    }
}

// BFS - Breadth First Search
void bfs(int start)
{
    queue<int> q;
    visited[start] = true;
    q.push(start);

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int neighbor : adj[node])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

int main()
{
    int n, m; // number of nodes and edges
    cin >> n >> m;

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v; // edge from u to v
        adj[u].push_back(v);
        adj[v].push_back(u); // remove this line for directed graph
    }

    cout << "DFS starting from node 0:\n";
    dfs(0);

    fill(visited.begin(), visited.begin() + n, false); // reset visited

    cout << "\nBFS starting from node 0:\n";
    bfs(0);

    return 0;
}
