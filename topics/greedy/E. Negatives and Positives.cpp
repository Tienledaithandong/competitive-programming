#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    int neg = 0;
    long long sum = 0;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        if(a[i] < 0){
            neg++;
            a[i] = -a[i];
        }
        sum += a[i];
    }
    if(neg % 2 == 1){
        int mn = *min_element(a.begin(), a.end());
        sum -= 2*mn;
    }
    cout << sum << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }

}
