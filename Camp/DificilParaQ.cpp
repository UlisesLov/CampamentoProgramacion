#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N, Q;
    cin >> N >> Q;
    
    vector<int> diff(N + 2, 0);
    
    for (int i = 0; i < Q; i++) {
        int L, R;
        cin >> L >> R;
        diff[L]++;
        if (R + 1 <= N) {
            diff[R + 1]--;
        }
    }
    
    for (int i = 1; i <= N; i++) {
        diff[i] += diff[i - 1];
        cout << diff[i];
        if (i < N) {
            cout << " ";
        }
    }
    cout << '\n';
    
    return 0;
}