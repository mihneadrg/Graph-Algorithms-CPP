#include <iostream>
#include <vector>
#include <stack>
using namespace std;

const int MAXN = 100000;
vector<int> adj[MAXN];
stack<int> stiva_sortare;
bool vizitat[MAXN];

void DFS(int nod) {
    vizitat[nod] = true;
    for (int u : adj[nod]) {
        if (!vizitat[u]) {
            DFS(u);
        }
    }
    stiva_sortare.push(nod);
}
int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }
    for (int i = 1; i <= n; i++) {
        if (!vizitat[i]) {
            DFS(i);
        }
    }
    cout << "Sortare topologica: ";
    while (!stiva_sortare.empty()) {
        cout << stiva_sortare.top() << " ";
        stiva_sortare.pop();
    }
    cout << endl;
    return 0;
}