#include <bits/stdc++.h>
using namespace std;

struct Node{
    long long val, sum;
    int sz;
    unsigned int pr;
    bool rev;
    Node *l, *r;
    Node(long long x, unsigned int p){
        this->val = x;
        this->sum = x;
        this->sz = 1;
        this->pr = p;
        this->rev = false;
        this->l = nullptr;
        this->r = nullptr;
    }
};
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
int size(Node*t){
    return t ? t->sz : 0;
}
long long sum(Node*t){
    return t ? t->sum : 0LL;
}
void pull(Node* t){
    if(!t) return;
    t->sz = 1 + size(t->l) + size(t->r);
    t->sum = t->val + sum(t->l) + sum(t->r);
}
void push(Node* t){
    if(!t || !t->rev) return;
    swap(t->l, t->r);
    if(t->l) t->l->rev^=1;
    if(t->r) t->r->rev^=1;
    t->rev = false;
}
void split(Node* t, int k, Node* &a, Node* &b){
    if(!t){
        a = b = nullptr;
        return;
    }
    push(t);
    if(size(t->l)>=k){
        split(t->l, k, a, t->l);
        b = t;
        pull(b);
    } else {
        split(t->r, k-size(t->l)-1, t->r, b);
        a = t;
        pull(a);
    }
}
Node* merge(Node* a, Node* b){
    if(!a) return b;
    if(!b) return a;
    if(a->pr > b->pr){
        push(a);
        a->r = merge(a->r, b);
        pull(a);
        return a;
    } else {
        push(b);
        b->l = merge(a, b->l);
        pull(b);
        return b;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    Node* root = nullptr;
    for(int i = 0; i<n; i++){
        long long x; cin >> x;
        root = merge(root, new Node(x, rng()));
    }
    while(q--){
        int t, l, r; cin >> t >> l >> r;
        Node *a, *b, *c;
        split(root, l, a, b);
        split(b, r-l, b, c);
        if(t == 0){
            if(b) b->rev ^=1;
        } else {
            cout << sum(b) << "\n";
        }
        root = merge(merge(a,b),c);
    }
    return 0;
}
