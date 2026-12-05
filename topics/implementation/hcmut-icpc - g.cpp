#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i)
#define FOD(i, a, b) for (int i = (a); i >= (b); --i)
#define REP(i, n) for (int i = 0; i < (n); i++)
#define PER(i, a) for (auto i : a)
#define MASK(i) (1LL << (i))
#define BIT(i, b) (((i) >> (b)) & 1)
#define ALL(x) (x).begin(), (x).end()
#define __SLH__ signed main()
// #define TIME  (1.0 * clock() / CLOCKS_PER_SEC)
// #define file(name)  if (fopen(name".inp", "r")) { freopen(name".inp", "r", stdin); freopen(name".out", "w", stdout); }

using namespace std;

const int MAXN = 2e5 + 5;

void solve() {

        int n; cin >> n;
        vector<int> mov(n);
        REP(i, n) cin >> mov[i];
        pair<int, int> curr = {0, 0};
        map<pair<int, int>, bool> road;
        vector<pair<int, int>> direction = {{0, 1}, {-1, 0}, {0, -1}, {1, 0}};

        REP(i, n) {
            FOR(j, 0, mov[i] - 1) {
//                if(!road.empty()) PER(ele, road) {
//                    if (ele.first == curr.first + j * direction[i%4].first && ele.second == curr.second + j * direction[i%4].second) {
//                        cout << "YES\n";
//                        return;
//                    }
//                }
                if (road[{curr.first + j * direction[i%4].first, curr.second + j * direction[i%4].second}] == true) {
                    cout << "YES\n";
                    return;
                }
                road[{curr.first + j * direction[i%4].first, curr.second + j * direction[i%4].second}] = true;
            }
            curr = {curr.first + mov[i] * direction[i%4].first, curr.second + mov[i] * direction[i%4].second};
        }
        cout << "NO\n";
}

__SLH__{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    //file("TASK");

    int T; cin >> T;
    while(T--) {
        solve();
    }

    //cerr << "Time elapsed: " << TIME << " s.\n";
    return (0 ^ 0);
}
