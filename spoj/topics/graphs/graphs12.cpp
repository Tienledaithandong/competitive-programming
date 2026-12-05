
#include <bits/stdc++.h>
using namespace std;

int n, m, d, timer_ = 0;
vector<vector<int>> adj, und;
vector<int> tin, low, vis, parB, parD;
vector<bool> cut;

void dfs(int u) {
    vis[u] = 1;
    cout << u << " ";
    for (int v : adj[u]) {
        if (!vis[v]) {
            parD[v] = u;
            dfs(v);
        }
    }
}

void path(int u, vector<int>& par) {
    vector<int> p;
    while (u != -1) {
        p.push_back(u);
        u = par[u];
    }
    reverse(p.begin(), p.end());
    for (int x : p) cout << x << " ";
    cout << '\n';
}

void component(int u, vector<int>& c) {
    vis[u] = 1;
    c.push_back(u);
    for (int v : und[u])
        if (!vis[v]) component(v, c);
}

void tarjan(int u, int p = -1) {
    tin[u] = low[u] = ++timer_;
    int child = 0, skipped = 0;

    for (int v : und[u]) {
        if (v == p && !skipped) {
            skipped = 1;
            continue;
        }

        if (tin[v]) {
            low[u] = min(low[u], tin[v]);
        } else {
            tarjan(v, u);
            low[u] = min(low[u], low[v]);
            if (p != -1 && low[v] >= tin[u])
                cut[u] = true;
            child++;
        }
    }

    if (p == -1 && child > 1)
        cut[u] = true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> d >> n >> m;
    adj.resize(n + 1);
    und.resize(n + 1);

    vector<array<int, 3>> edges;

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({u, v, w});

        adj[u].push_back(v);
        if (!d) adj[v].push_back(u);

        und[u].push_back(v);
        und[v].push_back(u);
    }

    cout << d << '\n';
    cout << n << " " << m << '\n';
    for (auto [u, v, w] : edges)
        cout << u << " " << v << " " << w << '\n';

    for (int i = 1; i <= n; i++) {
        sort(adj[i].begin(), adj[i].end());
        sort(und[i].begin(), und[i].end());
    }

    cout << "\nBFS:\n";
    vis.assign(n + 1, 0);
    parB.assign(n + 1, -1);

    queue<int> q;
    q.push(1);
    vis[1] = 1;

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";

        for (int v : adj[u]) {
            if (!vis[v]) {
                vis[v] = 1;
                parB[v] = u;
                q.push(v);
            }
        }
    }

    cout << "\n\nBFS Paths:\n";
    for (int i = 1; i <= n; i++)
        if (vis[i]) path(i, parB);

    cout << "\nDFS:\n";
    vis.assign(n + 1, 0);
    parD.assign(n + 1, -1);
    dfs(1);

    cout << "\n\nDFS Paths:\n";
    for (int i = 1; i <= n; i++)
        if (vis[i]) path(i, parD);

    cout << "\nConnected Components:\n";
    vis.assign(n + 1, 0);
    int cnt = 0;

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            vector<int> c;
            component(i, c);
            sort(c.begin(), c.end());

            cout << "C" << ++cnt << ": ";
            for (int x : c) cout << x << " ";
            cout << '\n';
        }
    }

    cout << "\nArticulation Vertices:\n";
    tin.assign(n + 1, 0);
    low.assign(n + 1, 0);
    cut.assign(n + 1, false);

    for (int i = 1; i <= n; i++)
        if (!tin[i]) tarjan(i);

    for (int i = 1; i <= n; i++)
        if (cut[i]) cout << i << " ";
    cout << '\n';
}
