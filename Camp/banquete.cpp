#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N;
    cin >> N;

    long long suma = 0, x;
    for (long long i = 0; i < N; i++) {
        cin >> x;
        suma += x;
    }

    cout << suma / N << "\n";

    return 0;
}
