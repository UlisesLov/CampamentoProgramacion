#include <bits/stdc++.h>

using namespace std;
int A[1000000];


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N;
    cin >> N;
    long long K;
    cin >> K;
    for(int i = 0; i < N; i ++){
        cin >> A[i];
    }   
    // buscar K
    for(int i = 0; i < N; i ++){
        if (A[i] == K){
            cout << i;
            return 0;
        }
    }   
    cout << -1;
}