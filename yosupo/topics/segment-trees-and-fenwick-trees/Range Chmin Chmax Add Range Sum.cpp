#include <bits/stdc++.h>
using namespace std;

const long long INF = 4e18;

struct Node {
    long long max1, max2;
    long long min1, min2;
    long long sum;
    int cmax, cmin;
    int len;
    long long add;
};

struct SegTreeBeats {
    int n;
    vector<Node> tree;
    SegTreeBeats(int n) : n(n) {
        tree.resize(n * 4 + 5);
    }
    void push_up(int id) {
        int lc = id * 2, rc = id * 2 + 1;
        tree[id].sum = tree[lc].sum + tree[rc].sum;
        // Merge max
        if (tree[lc].max1 == tree[rc].max1) {
            tree[id].max1 = tree[lc].max1;
            tree[id].max2 = max(tree[lc].max2, tree[rc].max2);
            tree[id].cmax = tree[lc].cmax + tree[rc].cmax;
        } else if (tree[lc].max1 > tree[rc].max1) {
            tree[id].max1 = tree[lc].max1;
            tree[id].max2 = max(tree[lc].max2, tree[rc].max1);
            tree[id].cmax = tree[lc].cmax;
        } else {
            tree[id].max1 = tree[rc].max1;
            tree[id].max2 = max(tree[lc].max1, tree[rc].max2);
            tree[id].cmax = tree[rc].cmax;
        }
        // Merge min
        if (tree[lc].min1 == tree[rc].min1) {
            tree[id].min1 = tree[lc].min1;
            tree[id].min2 = min(tree[lc].min2, tree[rc].min2);
            tree[id].cmin = tree[lc].cmin + tree[rc].cmin;
        } else if (tree[lc].min1 < tree[rc].min1) {
            tree[id].min1 = tree[lc].min1;
            tree[id].min2 = min(tree[lc].min2, tree[rc].min1);
            tree[id].cmin = tree[lc].cmin;
        } else {
            tree[id].min1 = tree[rc].min1;
            tree[id].min2 = min(tree[lc].min1, tree[rc].min2);
            tree[id].cmin = tree[rc].cmin;
        }
    }
    void add_all(int id, long long v) {
        tree[id].max1 += v;
        if (tree[id].max2 != -INF) tree[id].max2 += v;
        tree[id].min1 += v;
        if (tree[id].min2 != INF) tree[id].min2 += v;
        tree[id].sum += v * tree[id].len;
        tree[id].add += v;
    }
    void update_min(int id, long long v) {
        if (v >= tree[id].max1) return;
        tree[id].sum -= (tree[id].max1 - v) * tree[id].cmax;
        if (tree[id].min1 == tree[id].max1) tree[id].min1 = v;
        if (tree[id].min2 == tree[id].max1) tree[id].min2 = v;
        tree[id].max1 = v;
    }
    void update_max(int id, long long v) {
        if (v <= tree[id].min1) return;
        tree[id].sum += (v - tree[id].min1) * tree[id].cmin;
        if (tree[id].max1 == tree[id].min1) tree[id].max1 = v;
        if (tree[id].max2 == tree[id].min1) tree[id].max2 = v;
        tree[id].min1 = v;
    }
    void push(int id) {
        if (tree[id].add != 0) {
            add_all(id * 2, tree[id].add);
            add_all(id * 2 + 1, tree[id].add);
            tree[id].add = 0;
        }
        update_max(id * 2, tree[id].min1);
        update_max(id * 2 + 1, tree[id].min1);

        update_min(id * 2, tree[id].max1);
        update_min(id * 2 + 1, tree[id].max1);
    }
    void build(int id, int l, int r, const vector<long long>& a) {
        tree[id].len = r - l + 1;
        tree[id].add = 0;
        if (l == r) {
            tree[id].max1 = tree[id].min1 = tree[id].sum = a[l];
            tree[id].max2 = -INF;
            tree[id].min2 = INF;
            tree[id].cmax = tree[id].cmin = 1;
            return;
        }
        int mid = (l + r) / 2;
        build(id * 2, l, mid, a);
        build(id * 2 + 1, mid + 1, r, a);
        push_up(id);
    }
    void range_chmin(int id, int l, int r, int ql, int qr, long long v) {
        if (ql > r || qr < l || tree[id].max1 <= v) return;
        if (ql <= l && r <= qr && tree[id].max2 < v) {
            update_min(id, v);
            return;
        }
        push(id);
        int mid = (l + r) / 2;
        range_chmin(id * 2, l, mid, ql, qr, v);
        range_chmin(id * 2 + 1, mid + 1, r, ql, qr, v);
        push_up(id);
    }
    void range_chmax(int id, int l, int r, int ql, int qr, long long v) {
        if (ql > r || qr < l || tree[id].min1 >= v) return;
        if (ql <= l && r <= qr && tree[id].min2 > v) {
            update_max(id, v);
            return;
        }
        push(id);
        int mid = (l + r) / 2;
        range_chmax(id * 2, l, mid, ql, qr, v);
        range_chmax(id * 2 + 1, mid + 1, r, ql, qr, v);
        push_up(id);
    }
    void range_add(int id, int l, int r, int ql, int qr, long long v) {
        if (ql > r || qr < l) return;
        if (ql <= l && r <= qr) {
            add_all(id, v);
            return;
        }
        push(id);
        int mid = (l + r) / 2;
        range_add(id * 2, l, mid, ql, qr, v);
        range_add(id * 2 + 1, mid + 1, r, ql, qr, v);
        push_up(id);
    }
    long long query_sum(int id, int l, int r, int ql, int qr) {
        if (ql > r || qr < l) return 0;
        if (ql <= l && r <= qr) return tree[id].sum;
        push(id);
        int mid = (l + r) / 2;
        return query_sum(id * 2, l, mid, ql, qr) + query_sum(id * 2 + 1, mid + 1, r, ql, qr);
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    SegTreeBeats st(n);
    st.build(1, 0, n - 1, a);
    while (q--) {
        int type;
        cin >> type;
        if (type == 0) {
            int l, r;
            long long b;
            cin >> l >> r >> b;
            st.range_chmin(1, 0, n - 1, l, r - 1, b);
        } else if (type == 1) {
            int l, r;
            long long b;
            cin >> l >> r >> b;
            st.range_chmax(1, 0, n - 1, l, r - 1, b);
        } else if (type == 2) {
            int l, r;
            long long b;
            cin >> l >> r >> b;
            st.range_add(1, 0, n - 1, l, r - 1, b);
        } else if (type == 3) {
            int l, r;
            cin >> l >> r;
            cout << st.query_sum(1, 0, n - 1, l, r - 1) << "\n";
        }
    }
    return 0;
}
