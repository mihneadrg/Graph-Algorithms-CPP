#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int INF = 1e9;

int main() {
    int n, m, start;
    vector<vector<pair<int, int>>> graf(n+1);
    cin >> n >> m >> start;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graf[u].push_back({v,w});
    }
    vector<int>dist(n+1, INF);
    dist[start] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, start});
    while (!pq.empty()) {
        int d_curent = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if (d_curent > dist[u]) continue;
        for (auto muchie:graf[u]) {
            int v = muchie.first;
            int cost = muchie.second;
            if (dist[u] + cost < dist[v]) {
                dist[v] = dist[u] + cost;
                pq.push({dist[v], v});
            }
        }
    }
    for(int i = 1; i <= n; i++) {
        if(dist[i] == INF) cout << "-1 ";
        else cout << dist[i] << " ";
    }

    return 0;
}