#include <bits/stdc++.h>
using namespace std;

struct Lazy {
    int a = 1, b = 0;
    bool empty() {
        return a == 1 && b == 0;
    }
};

struct Node {
    Lazy tag;
    bool rev = false;
    Node *c[2] = {nullptr, nullptr}, *p = nullptr;
    int sz, val, sum, mn, mx;

    Node(int v) {
        sz = 1;
        val = sum = mn = mx = v;
    }

    void apply(Lazy other) {
        mn = mn * other.a + other.b;
        mx = mx * other.a + other.b;
        val = val * other.a + other.b;
        sum = sum * other.a + sz * other.b;
        tag = {tag.a * other.a, tag.b * other.a + other.b};
    }

    void push() {
        if (rev) {
            swap(c[0], c[1]);
            if (c[0]) c[0]->rev ^= true;
            if (c[1]) c[1]->rev ^= true;
            rev = false;
        }
        if (!tag.empty()) {
            if (c[0]) c[0]->apply(tag);
            if (c[1]) c[1]->apply(tag);
            tag = Lazy();
        }
    }

    void pull() {
        sum = mn = mx = val;
        sz = 1;
        for (int i = 0; i < 2; i++) {
            if (c[i]) {
                mn = min(mn, c[i]->mn);
                mx = max(mx, c[i]->mx);
                sum += c[i]->sum;
                sz += c[i]->sz;
            }
        }
    }
};

bool notRoot(Node *t) {
    return t->p && (t->p->c[0] == t || t->p->c[1] == t);
}

void rotate(Node *t) {
    Node *p = t->p;
    bool b = (p->c[0] == t);
    if ((t->p = p->p) && notRoot(p)) t->p->c[(t->p->c[1] == p)] = t;
    if ((p->c[!b] = t->c[b])) p->c[!b]->p = p;
    t->c[b] = p;
    p->p = t;
    p->pull();
}

void splay(Node *t) {
    while (notRoot(t)) {
        Node *p = t->p;
        p->push();
        t->push();
        rotate(t);
    }
    t->push();
    t->pull();
}

Node* access(Node *t) {
    Node *last = nullptr;
    for (Node *u = t; u; u = u->p) {
        splay(u);
        u->c[1] = last;
        last = u;
    }
    splay(t);
    return last;
}

void evert(Node *t) {
    access(t);
    t->rev = true;
}

void link(Node *u, Node *v) {
    evert(u);
    u->p = v;
}

void cut(Node *u, Node *v) {
    evert(u);
    access(v);
    if (v->c[0]) v->c[0]->p = nullptr;
    v->c[0] = nullptr;
    v->pull();
}

Node* path(Node *u, Node *v) {
    evert(u);
    access(v);
    return v;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<Node*> LCT(n + 1);
    for (int i = 1; i <= n; i++) {
        int x; cin >> x;
        LCT[i] = new Node(x);
    }
    for (int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        link(LCT[u], LCT[v]);
    }
    while (q--) {
        int t; cin >> t;
        if (t == 1) {
            int s, x; cin >> s >> x;
            Node *p = path(LCT[s], LCT[s]);
            p->apply({0, x});
        } else {
            int a, b; cin >> a >> b;
            Node *p = path(LCT[a], LCT[b]);
            cout << p->mx << "\n";
        }
    }
    return 0;
}
