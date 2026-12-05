#include <bits/stdc++.h>

using namespace std;

bool is_prime(int x){
    if(x < 2) return false;
    for(int i = 2; i*i<=x; i++) if(x % i == 0) return false;
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int res = 0;
    auto check = [&](int x)->bool{
        int sum = 0, tmp = x;
        while(tmp>0){
            sum += tmp%10;
            tmp /= 10;
        }
        return (x % sum == 0) && is_prime(sum);
    };
    for(int i = 1; i<=n; i++){
        if(check(i)) res++;
    }
    cout << res;
}
