#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    long long ans = 0;
    for(int j = 0; j<3; j++){
        if(j == 0) {
            for(int i = 0; i<n; i++){
                int x; cin >> x;
                ans+=x;
            }
        }
        else{
            long long tmp = ans;
            for(int i = 0; i<n-j; i++){
                int x; cin >> x;
                tmp-=x;
            }
            cout << tmp << "\n";
            ans = ans-tmp;
        }
    }
}


