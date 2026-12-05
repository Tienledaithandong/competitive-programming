#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int ans = 0;
    vector<int> a(n*2);
    for(int i = 0; i<n*2; i++) cin >> a[i];
    for(int i = 0; i<n*2; i+=2){
        int j = i+1;
        while(j < n*2){
            if(a[j] == a[i]){
                break;
            }
            j++;
        }
        ans += j-i-1;
        while(j > i+1){
            swap(a[j], a[j-1]);
            j--;
        }
    }
    cout << ans;
}
