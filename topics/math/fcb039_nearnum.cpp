#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    while(true){
        int tmp = n, sum = 0;
        while(tmp>0){
            sum+=tmp%10;
            tmp/=10;
        }
        if(sum%4==0){
            cout << n;
            break;
        } else n++;
    }
    return 0;
}
