#include <iostream>
#include <vector>
#include <stack>
using namespace std;

const int MAXN = 10000;

vector<int> adj[MAXN];
vector<int> adjt[MAXN];
bool vizitat[MAXN];
stack<int> stiva;

void DFS1(int nod) {
    vizitat[nod] = true;
    for (int u:adj[nod]) {
        if (!vizitat[u]) {
            DFS1(u);
        }
    }
    stiva.push(nod);
}

void DFS2(int nod) {
    vizitat[nod] = true;
    cout << nod << " ";
    for (int u:adjt[nod]) {
        if (!vizitat[u]) { DFS2(u); }
    }
}
int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adjt[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        if (!vizitat[i]) {
            DFS1(i);
        }
    }
    for (int i = 1; i <= n; i++) {
        vizitat[i] = false;
    }
    cout << "Componentele tare conexe sunt: ";
    while (!stiva.empty()) {
        int nod = stiva.top();
        stiva.pop();
        if (!vizitat[nod]) {
            DFS2(nod);
            cout << endl;
        }



    }
    return 0;
}
