#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; string s; cin >> n >> s;
    s.push_back('_');
    bool in_p = false;
    int cur = 0;
    int out = 0;
    int in = 0;
    for (char c : s) {
        if (isalpha(c)) {
            cur++;
        } else {
            if (cur > 0) {
                if (in_p) {
                    in++;
                } else {
                    out = max(out, cur);
                }
                cur = 0;
            }
            if (c == '(') {
                in_p = true;
            } else if (c == ')') {
                in_p = false;
            }
        }
    }
    cout << out << " " << in;
    return 0;
}
