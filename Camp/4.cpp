#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false), cin.tie(nullptr);

    int n;
    cin >> n;

    int x[100];
    /// recorrer arreglo para llenarlo
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    int k;
    cin >> k;

    int d = 0;

    for (int i = 0; i < n; i++) {
        d += x[i];
        if (d >= k) {
            cout << i + 1 << "\n";
            return 0;
        }
    }

    cout << -1 << "\n";
    return 0;
}
