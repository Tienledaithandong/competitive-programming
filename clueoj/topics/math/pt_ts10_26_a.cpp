#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long x, y, z; cin >> x >> y >> z;
    cout << max({x*y, y*z, z*x});
}
