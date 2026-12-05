/*#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;

using Tree = tree<long long, null_type, less<long long>, rb_tree_tag,
            tree_order_statistics_node_update>;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    Tree s;
    for(int i = 0; i<n; i++){
        long long x; cin >> x;
        s.insert(x);
    }
    for(int i = 0; i<q; i++){
        int t; cin >> t;
        long long x; cin >> x;
        if(t == 0){
            if(s.find(x) == s.end()) s.insert(x);
        } else if(t == 1){
            auto it = s.find(x);
            if(it != s.end()) s.erase(it);
        } else if(t == 2){
            if((long long)s.size() < x) cout << -1 << "\n";
            else{
                cout << *s.find_by_order(x-1) << "\n";
            }
        } else if(t == 3){
            long long cnt = s.order_of_key(x);
            if(s.find(x) != s.end()) cnt++;
            cout << cnt << "\n";
        } else if(t == 4){
            auto it = s.upper_bound(x);
            if(it == s.begin()) cout << -1 << "\n";
            else {
                --it;
                cout << *it << "\n";
            }
        } else if(t == 5){
            auto it = s.lower_bound(x);
            if(it != s.end()) cout << *it << "\n";
            else cout << -1 << "\n";
        }
    }
}*/

#include <bits/stdc++.h>
using namespace std;
struct Query{
    int t; long long x;
};

struct BIT{
    int n;
    vector<int> bit;
    BIT(int n){
        this->n = n;
        bit.resize(n+1);
    }
    void update(int idx, int val){
        for(; idx <= n; idx += idx & -idx){
            bit[idx] += val;
        }
    }
    int query(int idx){
        int res = 0;
        for(; idx>0; idx -= idx & -idx){
            res += bit[idx];
        }
        return res;
    }
    int kth(int k){
        int idx = 0;
        int step = 1;
        while((step<<1)<=n) step<<=1;
        for(; step>0; step>>=1){
            int nxt = idx+step;
            if(nxt <=n && bit[nxt] < k){
                idx = nxt;
                k -= bit[nxt];
            }
        }
        return idx+1;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<long long> a(n), vals;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        vals.push_back(a[i]);
    }
    vector<Query> qi(q);
    for(int i = 0; i<q; i++){
        cin >> qi[i].t >> qi[i].x;
        if(qi[i].t != 2) vals.push_back(qi[i].x);
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()));
    int m = vals.size();
    BIT bit(m);
    int sz = 0;
    for(long long i: a){
        int idx = lower_bound(vals.begin(), vals.end(), i)-vals.begin()+1;
        if(bit.query(idx) - bit.query(idx-1)==0){
            bit.update(idx, 1);
            sz++;
        }
    }
    for(auto &qq: qi){
        if(qq.t == 0){
            int idx = lower_bound(vals.begin(), vals.end(), qq.x)-vals.begin()+1;
            if(bit.query(idx)-bit.query(idx-1)==0){
                bit.update(idx,1);
                sz++;
            }
        }
        else if(qq.t == 1){
            int idx = lower_bound(vals.begin(), vals.end(), qq.x)-vals.begin()+1;
            if(bit.query(idx)-bit.query(idx-1)>0){
                bit.update(idx,-1);
                sz--;
            }
        }else if(qq.t == 2){
            if(sz < qq.x) cout << -1 << "\n";
            else{
                int idx = bit.kth(qq.x);
                cout << vals[idx-1] << "\n";
            }
        }else if(qq.t == 3){
            int idx = upper_bound(vals.begin(), vals.end(), qq.x)-vals.begin();
            cout << bit.query(idx) << "\n";
        }else if(qq.t == 4){
            int idx = upper_bound(vals.begin(), vals.end(), qq.x)-vals.begin();
            int c = bit.query(idx);
            if(c == 0) cout << -1 << "\n";
            else cout << vals[bit.kth(c)-1] << "\n";
        } else{
            int idx = lower_bound(vals.begin(), vals.end(), qq.x)-vals.begin();
            int c = bit.query(idx);
            if(c == sz) cout << -1 << "\n";
            else cout << vals[bit.kth(c+1)-1] << "\n";
        }
    }
}



