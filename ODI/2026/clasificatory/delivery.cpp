#include <bits/stdc++.h>
using namespace std;

void solve() {
    int peso, np; // Numero de paquetes
    cin >> peso >> np;

    vector<int> pobj(np), vobj(np);
    
    for (int j = 0; j < np; j++) {
        cin >> pobj[j] >> vobj[j];
    }

    vector<int> valorPorPeso(peso + 1, 0);

    for (int i = 0; i < np; i++) {
        for (int pesofinal = peso; pesofinal >= pobj[i]; pesofinal-- ) {
            valorPorPeso[pesofinal] = max(valorPorPeso[pesofinal], valorPorPeso[pesofinal - pobj[i]] + vobj[i]);
        }
    }
   int res = valorPorPeso[peso];

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int tc = 1;
    for (int t = 1; t <= tc; t++) {
        cerr << "Case #" << t << ": ";
        solve();
    }
}