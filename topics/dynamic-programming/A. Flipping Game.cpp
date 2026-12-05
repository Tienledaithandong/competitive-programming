#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int>a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    int mx = 0;
    for(int i = 0; i<n; i++){
        for(int j = i; j<n; j++){
            int sum = 0;
            for(int l = 0; l<i; l++){
                if(a[l]==1) sum++;
            }
            for(int k = i; k<=j; k++){
                if(a[k]==0) sum++;
            }
            for(int r = j+1; r<n; r++){
                if(a[r]==1) sum++;
            }
            mx = max(mx, sum);
        }
    }
    cout << mx;
}
