#include <bits/stdc++.h>
using namespace std;

string solve() {
    int a; cin >> a;
    if (a % 2 == 0) {
        return "YES";
    }
    return "NO";
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr); cout.tie(nullptr);
    int tc = 1;
    for (int t = 1; t <= tc; t++) {
        cerr << "Case #" << t << ": ";
        cout << solve();
    }
}