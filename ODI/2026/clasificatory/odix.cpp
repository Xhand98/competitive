#include <bits/stdc++.h>
using namespace std;

int cO = 0, cD = 0, cI = 0;

void sumLetras(const char S) {
    if (S == 'O') cO++;
    else if (S == 'D') cD++;
    else if (S == 'I') cI++;
}

void resLetras(const char S) {
    if (S == 'O') cO--;
    else if (S == 'D') cD--;
    else if (S == 'I') cI--;
}

void solve() {
    int L; cin >> L;
    string S; cin >> S;
    int O, D, I; cin >> O >> D >> I;

    int res = -1;

    int iz = 0; // iz= lado izquierdo

    for (int dr = 0; dr < L; dr++) { // dr = lado derecho
        sumLetras(S[dr]);

        while (cO > O || cD > D || cI > I) {
            resLetras(S[iz]);
            //cout << "cant O's " << cO << " cant D's: " << cD << " cant I's" << cI << "res " << res <<'\n';
            iz++;
        }

        if (cO == O && cD == D && cI == I) {
            res = max(res, dr - iz + 1);
        }

    }
    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr); cout.tie(nullptr);
    int tc = 1;
    for (int t = 1; t <= tc; t++) {
        cerr << "Case #" << t << ": ";
        cerr << "Ultimo intento :) \n";
        solve();
    }
}