#include <bits/stdc++.h>

using namespace std;

int a[200000];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    for(int i = 0; i < N; i ++ ){
        cin >> a[i];
    }
    sort(a, a + N);

    for (int i = 1; i < N; i++) {
        if (a[i] == a[i - 1]) {
            cout << "NO\n";
            return 0;
        }
    }
    cout << "SI\n";
    return 0;



}