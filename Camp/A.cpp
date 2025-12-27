#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, M, A;
    cin >> N >> M >> A;
    long long ladoN = ((N + A - 1) / A);
    long long ladoM = ((M + A - 1) / A);
    long long res = ladoN * ladoM;
    cout << res << "\n";
    return 0;
}