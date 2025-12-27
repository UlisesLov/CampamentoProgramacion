#include <bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false), cin.tie(nullptr);
    int T;
    cin >> T;

    long long N;

    while (T--) {
        cin >> N;
        long long S = N * (N + 1) / 2;
        cout << S << "\n";
    }
    // o 
    for (int i = 0; i < T; i ++){
        cin >> N;
        long long S = N * (N + 1) / 2;
        cout << S << "\n";
    }

    return 0;
}