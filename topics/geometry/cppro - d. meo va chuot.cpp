#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	//freopen("MEOCHUOT.INP","r",stdin);
	//freopen("MEOCHUOT.OUT","w",stdout);
	int n, x1, y1, x2, y2; cin >> n >> x1 >> y1 >> x2 >> y2;
	int d1 = x1 < x2 ? x2 : (x1 > x2 ? n - x2 : 0);
	int d2 = y1 < y2 ? y2 : (y1 > y2 ? n - y2 : 0);
	cout << max(d1,d2);
}