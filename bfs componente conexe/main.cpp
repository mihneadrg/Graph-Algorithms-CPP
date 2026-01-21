#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const int NMAX = 100005;
const int INF = -1;

vector<int> adj[NMAX];
int dist[NMAX];

void BFS(int start_node, int n) {
    queue<int> Q;
    dist[start_node] = 0;
    Q.push(start_node);

    while (!Q.empty()) {
        int u = Q.front();
        Q.pop();

        for (int v : adj[u]) {
            if (dist[v] == INF) {
                dist[v] = dist[u] + 1;
                Q.push(v);
            }
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int nr_componente = 0;
    for (int i = 1; i <= n; i++) {
        dist[i] = INF;
    }

    for (int i = 1; i <= n; i++) {
        if (dist[i] == INF) {
            nr_componente++;
            BFS(i, n);
        }
    }

    cout << nr_componente << endl;

    return 0;
}