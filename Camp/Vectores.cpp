#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    sort(A.begin(), A.end());
    int min_val = A[0];
    int max_val = A[N-1];
    
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; i++) {
        int B;
        cin >> B;
        int result = (max_val - min_val) + min(B - min_val, max_val - B);
        cout << result << "\n";
    }
    
    return 0;
}