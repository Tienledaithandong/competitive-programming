#include <bits/stdc++.h>
using namespace std;

int n, e;
int a[200005], L[200005], R[200005];
bool is_prime[1000001];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("ARRAYPAIR.INP","r",stdin);
    freopen("ARRAYPAIR.OUT","w",stdout);
    cin >> n >> e;
    for(int i = 1; i<=n; i++) cin >> a[i];
    fill(is_prime+2, is_prime+1000001, true);
    for(int i = 2; i*i<1000001; i++){
        if(is_prime[i]){
            for(int j = i*i; j<=1000001; j+=i){
                is_prime[j] = false;
            }
        }
    }
    for(int i = 1; i<=n; i++){
        if(i-e>0 && a[i-e]==1){
            L[i] = L[i-e]+1;
        }
    }
    for(int i = n; i>=1; i--){
        if(i+e<=n && a[i+e]==1){
            R[i] = R[i+e]+1;
        }
    }
    long long ans = 0;
    for(int i = 1; i<=n; i++){
        if(is_prime[a[i]]){
            ans += 1LL*(L[i]+1)*(R[i]+1)-1;
        }
    }
    cout << ans;
}
