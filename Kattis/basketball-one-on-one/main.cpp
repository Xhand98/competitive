#include <bits/stdc++.h>
using namespace std;

void solve() {
    string S; cin >> S;
    cout << S[S.length() - 2] << endl;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr); cout.tie(nullptr);
    int tc = 1;
    for (int t = 1; t <= tc; t++) {
        cerr << "Case #" << t << ": ";
        solve();
    }
}