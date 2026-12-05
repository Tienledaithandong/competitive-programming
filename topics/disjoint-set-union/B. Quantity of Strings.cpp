#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
int p[2005];

int find(int x){
	if(x == p[x]) return x;
	return p[x] = find(p[x]);
}

void unite(int a, int b){
    a = find(a);
    b = find(b);
    if(a != b) p[a] = b;
}

long long binpow(long long a, long long b){
    long long res = 1;
    while(b){
        if(b&1)	res = res * a % MOD;
        a = a * a % MOD;
        b>>=1;
    }
    return res;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k; cin >> n >> m >> k;
    if(k>n){
        cout << binpow(m, n) << '\n';
        return 0;
    }
    for(int i = 1; i <= n; i++) p[i] = i;
    for(int i = 1; i+k-1 <= n; i++){
        for(int j = 0; j < k/2; j++){
            unite(i+j,i+k-1-j);
        }
    }
    set<int> cmp;
    for(int i = 1; i <= n; ++i){
        cmp.insert(find(i));
    }
    cout << binpow(m, cmp.size()) << '\n';
    return 0;
}