#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long L, R;
    cin >> L >> R;
    
    long long sumR, sumL;
    sumR = (R * (R + 1)) / 2;
    sumL = ((L - 1) * L) / 2;
    cout << sumR - sumL << "\n";
    /// Complejidad O(NlogN + N) termino mas grande O(NlogN)


    return 0;
}   