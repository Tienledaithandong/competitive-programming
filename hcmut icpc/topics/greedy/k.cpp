#include <bits/stdc++.h>

using namespace std;

//struct E{
//    int val, id;
//};
//
//void solve(){
//    int n, k; cin >> n >> k;
//    vector<E> a(n);
//    for(int i = 0; i<n; i++) {
//        cin >> a[i].val;
//        a[i].id = i;
//    }
//    if(n == 1) {
//        cout << a[0].val << "\n";
//        return;
//    }
//    sort(a.begin(), a.end(), [&](E x, E y){
//         return x.val < y.val;
//    });
//    for(int l = 0; l<n-1; l++)
//    for(int r = l+1; r<n; r++){
//        if(abs(a[r].id - a[l].id)+1 >= k){
//            cout << a[r].val+a[l].val << "\n";
//            return;
//        }
//    }
//}
//

bool cmp(pair<long long, long long> a, pair<long long, long long> b) {
    return a.first < b.first;
}

void solve1(){
    long long n, k; cin >> n >> k;
    vector<long long> v(n);
    for(long long& x : v) cin >> x;
    long long min_stack = v[0];
    long long min_val = v[0] + v[k - 1];
    int l = 0;
    if(k == 1) {
        set<long long> s(v.begin(), v.end());
        auto it = s.begin();
        cout << *it << "\n";
        return;
    }
    for(int r = k; r < n; r++){
        l++;
        min_stack = min(min_stack, v[l]);
        min_val = min(min_val, min_stack + v[r]);
    }
    cout << min_val << "\n";
}

void solve_lmao() {
    int n, k; cin >> n >> k;
    int mini = 0, pos = 0;
    vector<int> mounds(n);
    for (int i = 0; i < n; i++) {
        cin >> mounds[i];
        if (mini > mounds[i]) {
            mini = mounds[i];
            pos = i;
        }
    }
    int ans = 0;
    int l = -1, r = -1;
    for (int i = k; i < n; i++) {
        if (pos - i > 0) {
            l = mounds[pos] + mounds[pos - k];
//            cout << l;
        }
        if (pos + i < n) {
            r = mounds[pos] + mounds[pos + k];
//            cout << r;
        }
        if (l > 0 && r > 0) int ans = min(l,r);
        else ans = (l > 0 ? l : r);
    }
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve1();
        //solve_lmao();
    }
}
